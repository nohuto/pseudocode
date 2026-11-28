/*
 * XREFs of IPSecInitalizeCNGRngAlgorithm @ 0x1C022972C
 * Callers:
 *     IPSecInitializeCryptoService @ 0x1C02298A0 (IPSecInitializeCryptoService.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 */

__int64 IPSecInitalizeCNGRngAlgorithm()
{
  __int64 v0; // rbx
  NTSTATUS v1; // eax
  __int64 v2; // rcx
  __int64 v3; // rax

  v0 = 0LL;
  v1 = BCryptOpenAlgorithmProvider(&gIPsecRngAlgHandle, L"RNG", 0LL, 1u);
  if ( v1 )
  {
    v3 = WfpReportSysErrorAsNtStatus(v2, (int)"BCryptOpenAlgorithmProvider", v1);
    v0 = v3;
    if ( v3 )
      WfpReportErrorIPSec(v3, "IPSecInitalizeCNGRngAlgorithm");
  }
  return v0;
}
