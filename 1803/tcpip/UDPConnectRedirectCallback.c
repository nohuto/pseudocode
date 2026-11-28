/*
 * XREFs of UDPConnectRedirectCallback @ 0x1C01148C0
 * Callers:
 *     <none>
 * Callees:
 *     UdpSetDestinationEndpoint @ 0x1C006BB18 (UdpSetDestinationEndpoint.c)
 *     DestroyUDPConnectRedirectCallbackContext @ 0x1C007733C (DestroyUDPConnectRedirectCallbackContext.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008D310 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UDPConnectRedirectCallback(__int64 *P, int a2, char a3, __int64 a4, __int64 a5)
{
  unsigned int v7; // eax
  __int64 v8; // rdx
  _QWORD *v9; // rdx

  if ( a2 >= 0 )
  {
    if ( !a3 )
      a5 = P[2];
    v7 = UdpSetDestinationEndpoint(*P, P[1], P[3], a5, 1);
    if ( v7 != 259 )
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))*P)(P[1], v7, 0LL);
  }
  v8 = P[3];
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 16), 0xFFFFFFFF) == 1 )
  {
    v9 = (_QWORD *)(v8 + 160);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v9);
    }
    else
    {
      *v9 = 0LL;
      UdpCleanupEndpointWorkQueueRoutine(v9);
    }
  }
  DestroyUDPConnectRedirectCallbackContext(P);
}
