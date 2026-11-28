/*
 * XREFs of WlSecureDesktoppSubscribeEvents @ 0x140082E20
 * Callers:
 *     WlSecureDesktopiGenericRequest @ 0x14008293C (WlSecureDesktopiGenericRequest.c)
 * Callees:
 *     WlSecureDesktoppUnsubscribeEvents @ 0x140083050 (WlSecureDesktoppUnsubscribeEvents.c)
 */

__int64 __fastcall WlSecureDesktoppSubscribeEvents(__int64 a1)
{
  void *v2; // r13
  __int64 v3; // rdi
  __int64 v4; // rbp
  NTSTATUS Event; // ebx
  unsigned int v6; // ebx
  RPC_NOTIFICATIONS *v7; // r15
  HANDLE *v8; // r14
  _QWORD *v9; // r12
  HANDLE v10; // rax
  RPC_NOTIFICATIONS v11; // edx
  RPC_STATUS v12; // r13d
  __int64 v13; // rdi
  HANDLE *v14; // rdi
  HANDLE v16[2]; // [rsp+30h] [rbp-38h] BYREF
  void *v17; // [rsp+70h] [rbp+8h]

  v2 = *(void **)(*(_QWORD *)(a1 + 232) + 32LL);
  v16[0] = 0LL;
  v16[1] = 0LL;
  v3 = 0LL;
  v17 = v2;
  v4 = 2LL;
  do
  {
    Event = NtCreateEvent(&v16[v3], 0x1F0003u, 0LL, NotificationEvent, 0);
    if ( Event < 0 )
    {
      v16[v3] = 0LL;
      goto LABEL_10;
    }
    v3 = (unsigned int)(v3 + 1);
  }
  while ( (unsigned int)v3 < 2 );
  v6 = 0;
  v7 = (RPC_NOTIFICATIONS *)&Notifications;
  v8 = v16;
  v9 = (_QWORD *)(a1 + 240);
  while ( 1 )
  {
    v10 = *v8;
    v11 = *v7;
    *v8 = 0LL;
    *v9 = v10;
    v12 = RpcServerSubscribeForNotification(
            v2,
            v11,
            RpcNotificationTypeEvent,
            (RPC_ASYNC_NOTIFICATION_INFO *)(32LL * v6 + a1 + 240));
    if ( v12 )
      break;
    v2 = v17;
    ++v6;
    v9 += 4;
    ++v8;
    ++v7;
    if ( v6 >= 2 )
    {
      Event = 0;
      goto LABEL_10;
    }
  }
  v13 = 32LL * v6;
  NtClose(*(HANDLE *)(v13 + a1 + 240));
  *(_QWORD *)(v13 + a1 + 240) = 0LL;
  Event = I_RpcMapWin32Status(v12);
LABEL_10:
  if ( Event < 0 )
  {
    v14 = v16;
    do
    {
      if ( *v14 )
      {
        NtClose(*v14);
        *v14 = 0LL;
      }
      ++v14;
      --v4;
    }
    while ( v4 );
    WlSecureDesktoppUnsubscribeEvents(a1);
  }
  return (unsigned int)Event;
}
