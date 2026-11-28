/*
 * XREFs of ?OneTimeInitialize@@YA_NXZ @ 0x14002E9E0
 * Callers:
 *     WinMain @ 0x140020900 (WinMain.c)
 *     ?LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ @ 0x14002E998 (-LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ.c)
 *     ?LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ @ 0x14006F32C (-LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ.c)
 *     TerminateUmfdHost @ 0x14006F428 (TerminateUmfdHost.c)
 * Callees:
 *     <none>
 */

bool OneTimeInitialize(void)
{
  return InitOnceExecuteOnce(&InitOnce, lambda_3295cfabaee4f02fda27593439242ec3_::_lambda_invoker_cdecl_, 0LL, 0LL);
}
