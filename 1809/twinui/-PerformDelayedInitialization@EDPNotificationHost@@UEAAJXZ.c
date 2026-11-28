/*
 * XREFs of ?PerformDelayedInitialization@EDPNotificationHost@@UEAAJXZ @ 0x18004FDB0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_fbb7838854506adb11e176bb8b35286f_::operator() @ 0x18004FCB0 (_lambda_fbb7838854506adb11e176bb8b35286f_--operator().c)
 */

__int64 __fastcall EDPNotificationHost::PerformDelayedInitialization(EDPNotificationHost *this)
{
  char *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char *)this - 40;
  lambda_fbb7838854506adb11e176bb8b35286f_::operator()((__int64)&v2);
  return 0LL;
}
