package com.example.dialogdemo;


import android.os.Bundle;
import android.util.Log;
import android.view.View;


import androidx.appcompat.app.AppCompatActivity;


/**
 * NotificationInfoActivity
 */
public class NotificationInfoActivity extends AppCompatActivity implements
        View.OnClickListener {



    @Override
    protected void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        setContentView(R.layout.activity_notificationinfo);
        Log.i("NotificationInfo",
                getIntent().getLongExtra("info",-1)+"");
    }

    @Override
    public void onClick(View v) {

    }

    @Override
    protected void onDestroy() {
        super.onDestroy();

    }
}