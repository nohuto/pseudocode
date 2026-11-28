/*
 * XREFs of FlDeregisterTeredoChangeNotification @ 0x1C018F800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlDeregisterTeredoChangeNotification(__int64 *a1)
{
  __int64 v1; // rbx

  v1 = *a1;
  KeInitializeEvent((PRKEVENT)(*a1 + 88), NotificationEvent, 0);
  if ( _InterlockedDecrement((volatile signed __int32 *)(v1 + 80)) != 1 )
    KeWaitForSingleObject((PVOID)(v1 + 88), UserRequest, 0, 0, 0LL);
  return (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v1 + 40) + 320LL), 0xFFFFFFFE);
}
