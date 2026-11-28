/*
 * XREFs of FlDeregisterTunnelChangeNotification @ 0x1C01A5990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlDeregisterTunnelChangeNotification(__int64 *a1)
{
  __int64 v1; // rbx

  v1 = *a1;
  KeInitializeEvent((PRKEVENT)(*a1 + 56), NotificationEvent, 0);
  if ( _InterlockedDecrement((volatile signed __int32 *)(v1 + 48)) != 1 )
    KeWaitForSingleObject((PVOID)(v1 + 56), UserRequest, 0, 0, 0LL);
  return (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v1 + 40) + 232LL), 0xFFFFFFFE);
}
