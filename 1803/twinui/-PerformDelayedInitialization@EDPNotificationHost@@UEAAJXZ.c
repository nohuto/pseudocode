/*
 * XREFs of ?PerformDelayedInitialization@EDPNotificationHost@@UEAAJXZ @ 0x1802EE7D0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_67974153fc0cce4371e61ec9121f17a8_::operator() @ 0x180061DEC (_lambda_67974153fc0cce4371e61ec9121f17a8_--operator().c)
 */

__int64 __fastcall EDPNotificationHost::PerformDelayedInitialization(EDPNotificationHost *this)
{
  char *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char *)this - 40;
  lambda_67974153fc0cce4371e61ec9121f17a8_::operator()((__int64)&v2);
  return 0LL;
}
