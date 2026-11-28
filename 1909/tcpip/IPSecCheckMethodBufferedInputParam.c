/*
 * XREFs of IPSecCheckMethodBufferedInputParam @ 0x1C0254890
 * Callers:
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C01A0760 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C0251868 (IPSecAddOutboundSaHndlr.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C0251B24 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecNotifyStatusHndlr @ 0x1C0251C10 (IPSecNotifyStatusHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C0251DC8 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C0251F60 (IPSecResponderCreateSPIHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C02522FC (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x1C02525D0 (IPSecUpdateSaInfoHndlr.c)
 *     IPsecGetS2STunnelInterfaceHndlr @ 0x1C0252680 (IPsecGetS2STunnelInterfaceHndlr.c)
 *     IPsecSetS2STunnelInterfaceHndlr @ 0x1C025279C (IPsecSetS2STunnelInterfaceHndlr.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C0176318 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecCheckMethodBufferedInputParam(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v3; // rax

  v2 = 0LL;
  if ( (unsigned int)a1 < a2 )
  {
    v3 = WfpReportAppErrorAsNtStatus(a1, (int)"IPSecCheckMethodBufferedInputParam", -1073741789);
    v2 = v3;
    if ( v3 )
      WfpReportErrorIPSec(v3, "IPSecCheckMethodBufferedInputParam");
  }
  return v2;
}
