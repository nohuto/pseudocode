/*
 * XREFs of UDPConnectRedirectCallback @ 0x1C014E8C0
 * Callers:
 *     <none>
 * Callees:
 *     UdpSetDestinationEndpoint @ 0x1C00C2508 (UdpSetDestinationEndpoint.c)
 *     DestroyUDPConnectRedirectCallbackContext @ 0x1C00C4018 (DestroyUDPConnectRedirectCallbackContext.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00C8770 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UDPConnectRedirectCallback(_QWORD *P, int a2, char a3, __int64 a4, __int64 a5)
{
  unsigned int v7; // eax
  __int64 v8; // rdx
  _QWORD *v9; // rdx

  if ( a2 >= 0 )
  {
    if ( !a3 )
      a5 = P[2];
    v7 = UdpSetDestinationEndpoint((PKSPIN_LOCK)P[3], a5, 1);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))*P)(P[1], v7, 0LL);
  }
  v8 = P[3];
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 16), 0xFFFFFFFF) == 1 )
  {
    v9 = (_QWORD *)(v8 + 168);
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
