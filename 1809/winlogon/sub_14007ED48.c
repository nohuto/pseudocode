/*
 * XREFs of sub_14007ED48 @ 0x14007ED48
 * Callers:
 *     sub_14001AD7C @ 0x14001AD7C (sub_14001AD7C.c)
 * Callees:
 *     <none>
 */

int sub_14007ED48()
{
  int result; // eax

  if ( SubscriptionHandle )
  {
    result = RtlUnsubscribeWnfNotificationWaitForCompletion();
    SubscriptionHandle = 0LL;
  }
  if ( hEvent )
  {
    result = CloseHandle(hEvent);
    hEvent = 0LL;
  }
  return result;
}
