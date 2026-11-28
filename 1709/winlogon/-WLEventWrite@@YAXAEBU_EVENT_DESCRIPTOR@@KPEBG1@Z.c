/*
 * XREFs of ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG1@Z @ 0x14006C6A0
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400155C0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 */

void __fastcall WLEventWrite(
        const struct _EVENT_DESCRIPTOR *a1,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  const unsigned __int16 *v4; // rbx
  const unsigned __int16 *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rax
  _QWORD v8[3]; // [rsp+20h] [rbp-40h] BYREF
  int v9; // [rsp+38h] [rbp-28h]
  int v10; // [rsp+3Ch] [rbp-24h]
  const unsigned __int16 *v11; // [rsp+40h] [rbp-20h]
  int v12; // [rsp+48h] [rbp-18h]
  int v13; // [rsp+4Ch] [rbp-14h]
  int v14; // [rsp+78h] [rbp+18h] BYREF

  v14 = a2;
  v4 = (const unsigned __int16 *)&unk_14007CA2C;
  v5 = (const unsigned __int16 *)&unk_14007CA2C;
  if ( a3 )
    v5 = a3;
  if ( a4 )
    v4 = a4;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifySubscriber_Pended) )
  {
    v8[1] = 4LL;
    v6 = -1LL;
    v8[0] = &v14;
    v7 = -1LL;
    v8[2] = v5;
    do
      ++v7;
    while ( v5[v7] );
    v10 = 0;
    v9 = 2 * v7 + 2;
    v11 = v4;
    do
      ++v6;
    while ( v4[v6] );
    v13 = 0;
    v12 = 2 * v6 + 2;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifySubscriber_Pended, 3u, (PEVENT_DATA_DESCRIPTOR)v8);
  }
}
