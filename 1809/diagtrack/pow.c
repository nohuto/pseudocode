/*
 * XREFs of pow @ 0x18000C8F8
 * Callers:
 *     ?GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800822C0 (-GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x1801D0A08 (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
double __cdecl pow(double X, double Y)
{
  return _o_pow(X, Y);
}
