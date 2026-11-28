/*
 * XREFs of IPSecDoCommonPerTransformInitInboundProcessing @ 0x1C0239F78
 * Callers:
 *     IpSecEspInitInbound @ 0x1C0185258 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C018549C (IpSecAhInitInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C002CF48 (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x1C014CAFC (WfpReportErrorIPSec.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C01821B8 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C02399AC (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecValidateIncomingIPSecHeaderAgainstOperationInfo @ 0x1C023BEC0 (IPSecValidateIncomingIPSecHeaderAgainstOperationInfo.c)
 */

__int64 __fastcall IPSecDoCommonPerTransformInitInboundProcessing(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        _DWORD *a5,
        __int64 a6,
        __int64 a7,
        __int64 *a8,
        __int64 *a9)
{
  __int64 SecurityContext; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 inited; // rbx
  __int64 CurrentSecurityInfo; // rax
  __int64 v18; // rax
  __int64 v20; // [rsp+50h] [rbp-18h] BYREF

  v20 = 0LL;
  SecurityContext = IpSecGetSecurityContext(a1);
  v14 = SecurityContext;
  *a8 = SecurityContext;
  if ( !SecurityContext
    || (v15 = *(_QWORD *)(SecurityContext + 8)) == 0
    || *(_DWORD *)(SecurityContext + 24) == *(_DWORD *)(v15 + 184) - 1 )
  {
    inited = IPSecDoCommonPerPacketInitInboundProcessing(a1, a2, a3, a4, a5, a6, a7, a8, &v20);
    if ( inited )
    {
LABEL_8:
      WfpReportErrorIPSec(inited, "IPSecDoCommonPerTransformInitInboundProcessing");
      return inited;
    }
    v14 = *a8;
    v15 = v20;
  }
  CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(v15, *(_DWORD *)(v14 + 24));
  *a9 = CurrentSecurityInfo;
  inited = IPSecValidateIncomingIPSecHeaderAgainstOperationInfo(a4, CurrentSecurityInfo, a2);
  if ( inited )
    goto LABEL_8;
  v18 = *a8;
  *(_DWORD *)(v18 + 292) = 0;
  *(_DWORD *)(v18 + 296) = 0;
  return inited;
}
