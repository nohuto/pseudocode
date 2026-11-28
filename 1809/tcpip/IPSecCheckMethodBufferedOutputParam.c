/*
 * XREFs of IPSecCheckMethodBufferedOutputParam @ 0x1C0250484
 * Callers:
 *     IPSecQueryGlobalStatisticsHndlr @ 0x1C024D880 (IPSecQueryGlobalStatisticsHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C024D96C (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C024DAFC (IPSecResponderCreateSPIHndlr.c)
 *     IPsecGetS2STunnelInterfaceHndlr @ 0x1C024E1F0 (IPsecGetS2STunnelInterfaceHndlr.c)
 *     IPsecQueryOffloadDone @ 0x1C024E29C (IPsecQueryOffloadDone.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C0174EB8 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecCheckMethodBufferedOutputParam(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v3; // rax

  v2 = 0LL;
  if ( (unsigned int)a1 < a2 )
  {
    v3 = WfpReportAppErrorAsNtStatus(a1, (int)"IPSecCheckMethodBufferedOutputParam", -1073741789);
    v2 = v3;
    if ( v3 )
      WfpReportErrorIPSec(v3, "IPSecCheckMethodBufferedOutputParam");
  }
  return v2;
}
