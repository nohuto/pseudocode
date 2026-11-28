/*
 * XREFs of EQoSpDecrementNotificationWorkItemReference @ 0x1C016DC48
 * Callers:
 *     EQoSpNotifyPolicyChanged @ 0x1C016E40C (EQoSpNotifyPolicyChanged.c)
 *     EQoSpNotifyPolicyChangedWorkItemRoutine @ 0x1C016E550 (EQoSpNotifyPolicyChangedWorkItemRoutine.c)
 * Callees:
 *     <none>
 */

LONG EQoSpDecrementNotificationWorkItemReference()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&EQoSpNotificationWorkItemReference, 0xFFFFFFFE);
  if ( result == 3 )
    return KeSetEvent(EQoSpNotificationWorkItemShutdownEvent, 0, 0);
  return result;
}
