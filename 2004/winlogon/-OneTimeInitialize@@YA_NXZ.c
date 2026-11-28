/*
 * XREFs of ?OneTimeInitialize@@YA_NXZ @ 0x1400319C8
 * Callers:
 *     WinMain @ 0x140018640 (WinMain.c)
 *     ?LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ @ 0x140031970 (-LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ.c)
 *     ?LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ @ 0x14008F97C (-LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ.c)
 *     TerminateUmfdHost @ 0x14008FAA4 (TerminateUmfdHost.c)
 * Callees:
 *     <none>
 */

bool OneTimeInitialize(void)
{
  return InitOnceExecuteOnce(
           &InitOnce,
           (PINIT_ONCE_FN)lambda_285601f9c959845fb4979db5c0948123_::_lambda_invoker_cdecl_,
           0LL,
           0LL);
}
