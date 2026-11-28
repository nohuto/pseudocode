/*
 * XREFs of ?OneTimeInitialize@@YA_NXZ @ 0x1400095B8
 * Callers:
 *     ?LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ @ 0x140008FBC (-LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ.c)
 *     TerminateUmfdHost @ 0x140009500 (TerminateUmfdHost.c)
 *     ?LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ @ 0x140084CE8 (-LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ.c)
 * Callees:
 *     <none>
 */

bool OneTimeInitialize(void)
{
  return InitOnceExecuteOnce(&InitOnce, lambda_285601f9c959845fb4979db5c0948123_::_lambda_invoker_cdecl_, 0LL, 0LL);
}
