/*
 * XREFs of IPSecValidateGetSpi @ 0x1C022D8B4
 * Callers:
 *     IPSecResponderCreateSPIHndlr @ 0x1C022D058 (IPSecResponderCreateSPIHndlr.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C0143394 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecValidateGetSpi(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax

  v1 = 0LL;
  if ( *(int *)(a1 + 16) > 6 )
  {
    v2 = WfpReportAppErrorAsNtStatus(a1, (int)"IPSecValidateGetSpi", -1073741811);
    v1 = v2;
    if ( v2 )
      WfpReportErrorIPSec(v2, "IPSecValidateGetSpi");
  }
  return v1;
}
