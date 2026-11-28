/*
 * XREFs of IPSecInitializeCryptoService @ 0x1C02298A0
 * Callers:
 *     IPSecInitAllModules @ 0x1C0218FD0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     IPSecInitalizeCNGAuthAlgorithms @ 0x1C02295CC (IPSecInitalizeCNGAuthAlgorithms.c)
 *     IPSecInitalizeCNGRngAlgorithm @ 0x1C022972C (IPSecInitalizeCNGRngAlgorithm.c)
 *     IPSecInitializeCNGCipherAlgorithms @ 0x1C0229788 (IPSecInitializeCNGCipherAlgorithms.c)
 */

__int64 IPSecInitializeCryptoService()
{
  __int64 v0; // rbx

  v0 = IPSecInitializeCNGCipherAlgorithms();
  if ( v0 || (v0 = IPSecInitalizeCNGAuthAlgorithms()) != 0 || (v0 = IPSecInitalizeCNGRngAlgorithm()) != 0 )
    WfpReportErrorIPSec(v0, "IPSecInitializeCryptoService");
  return v0;
}
