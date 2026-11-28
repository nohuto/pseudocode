/*
 * XREFs of ?Api_QueryUbiTime@UtcManaged@Diagnostics@Microsoft@@CA_KXZ @ 0x1800F7FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONGLONG Microsoft::Diagnostics::UtcManaged::Api_QueryUbiTime(void)
{
  ULONGLONG UnbiasedTime; // [rsp+30h] [rbp+8h] BYREF

  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  return UnbiasedTime;
}
