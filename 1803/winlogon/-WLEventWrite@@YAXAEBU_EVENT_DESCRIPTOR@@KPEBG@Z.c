/*
 * XREFs of ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG@Z @ 0x14005A734
 * Callers:
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x140058390 (-CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIEN.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400594DC (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 */

void __fastcall WLEventWrite(PCEVENT_DESCRIPTOR EventDescriptor, int a2, const unsigned __int16 *a3)
{
  const unsigned __int16 *v3; // rbx
  __int64 v5; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+38h] [rbp-20h]
  int v8; // [rsp+3Ch] [rbp-1Ch]
  int v9; // [rsp+68h] [rbp+10h] BYREF

  v9 = a2;
  v3 = (const unsigned __int16 *)&unk_140079D30;
  if ( a3 )
    v3 = a3;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, EventDescriptor) )
  {
    v6[1] = 4LL;
    v6[0] = &v9;
    v5 = -1LL;
    v6[2] = v3;
    do
      ++v5;
    while ( v3[v5] );
    v7 = 2 * v5 + 2;
    v8 = 0;
    EtwEventWrite(g_TraceRegHandle, EventDescriptor, 2u, (PEVENT_DATA_DESCRIPTOR)v6);
  }
}
