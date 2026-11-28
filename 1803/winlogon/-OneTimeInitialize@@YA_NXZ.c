/*
 * XREFs of ?OneTimeInitialize@@YA_NXZ @ 0x140062860
 * Callers:
 *     ?LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ @ 0x140061DD8 (-LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ.c)
 *     ?LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ @ 0x140062370 (-LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ.c)
 *     TerminateUmfdHost @ 0x140062930 (TerminateUmfdHost.c)
 * Callees:
 *     <none>
 */

bool OneTimeInitialize(void)
{
  return InitOnceExecuteOnce(
           &InitOnce,
           (PINIT_ONCE_FN)lambda_3295cfabaee4f02fda27593439242ec3_::_lambda_invoker_cdecl_,
           0LL,
           0LL);
}
