/*
 * XREFs of FlDeregisterTeredoPortChangeNotification @ 0x1C01B3690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlDeregisterTeredoPortChangeNotification(struct _KEVENT **a1)
{
  struct _KEVENT *v1; // rbx

  v1 = *a1;
  KeInitializeEvent(*a1 + 5, NotificationEvent, 0);
  if ( _InterlockedDecrement((volatile signed __int32 *)&v1[4].Header.WaitListHead.Blink) != 1 )
    KeWaitForSingleObject(&v1[5], UserRequest, 0, 0, 0LL);
  return (unsigned int)_InterlockedExchangeAdd(
                         (volatile signed __int32 *)&v1[1].Header.WaitListHead.Blink[14].Blink,
                         0xFFFFFFFE);
}
