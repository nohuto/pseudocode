/*
 * XREFs of EQoSpDecrementNotificationWorkItemReference @ 0x1C016F69C
 * Callers:
 *     EQoSpNotifyPolicyChanged @ 0x1C016FE68 (EQoSpNotifyPolicyChanged.c)
 *     EQoSpNotifyPolicyChangedWorkItemRoutine @ 0x1C016FFB0 (EQoSpNotifyPolicyChangedWorkItemRoutine.c)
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
