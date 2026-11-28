/*
 * XREFs of ?PerformDelayedInitialization@EDPNotificationHost@@UEAAJXZ @ 0x1800173A0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_fbb7838854506adb11e176bb8b35286f_::operator() @ 0x1800173C4 (_lambda_fbb7838854506adb11e176bb8b35286f_--operator().c)
 */

__int64 __fastcall EDPNotificationHost::PerformDelayedInitialization(EDPNotificationHost *this)
{
  char *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char *)this - 40;
  lambda_fbb7838854506adb11e176bb8b35286f_::operator()(&v2);
  return 0LL;
}
