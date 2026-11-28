/*
 * XREFs of IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C019C1DC
 * Callers:
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C023E840 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0041D30 (WfpNamedPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C015313C (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     IPSecAreBlobsEqual @ 0x1C019BBA4 (IPSecAreBlobsEqual.c)
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C019C098 (IPSecSetAleIPSecInboundSecurityState.c)
 *     WPP_SF_SSD @ 0x1C019C3D0 (WPP_SF_SSD.c)
 *     WfpBytesToString @ 0x1C01C0FA4 (WfpBytesToString.c)
 *     IPSecGetSaFromInboundContext @ 0x1C024783C (IPSecGetSaFromInboundContext.c)
 *     IPSecSetInboundContextTransportVerified @ 0x1C02479B8 (IPSecSetInboundContextTransportVerified.c)
 *     IsTrafficMatchV4 @ 0x1C024EA80 (IsTrafficMatchV4.c)
 *     IsTrafficMatchV6 @ 0x1C024EE90 (IsTrafficMatchV6.c)
 */

__int64 __fastcall IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _DWORD *v7; // rdx
  __int64 SaFromInboundContext; // r14
  __int64 v9; // rcx
  int matched; // eax
  PDEVICE_OBJECT v11; // rcx
  int v12; // r8d
  __int64 v13; // rdx
  unsigned int v14; // ebx
  __int64 v15; // rcx
  const void *v17; // [rsp+30h] [rbp-99h] BYREF
  PVOID v18; // [rsp+38h] [rbp-91h] BYREF
  _BYTE v19[80]; // [rsp+40h] [rbp-89h] BYREF
  _BYTE v20[80]; // [rsp+90h] [rbp-39h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  SaFromInboundContext = IPSecGetSaFromInboundContext(a4);
  v9 = SaFromInboundContext + 1016;
  if ( *v7 == 4 )
    matched = IsTrafficMatchV4(v9, (_DWORD)v7, 0, 1, 0, 0LL);
  else
    matched = IsTrafficMatchV6(v9, v7, 0LL);
  if ( matched )
  {
    if ( WfpAleCopySecurityRealmIdFromEndpoint(a2, (__int64)&v17) )
      return WfpNamedPoolFree(0x52537049u, &v18);
    if ( (unsigned int)IPSecAreBlobsEqual(&v17, SaFromInboundContext + 352) )
    {
      IPSecSetAleIPSecInboundSecurityState(a4, 0LL, a3, a2);
      IPSecSetInboundContextTransportVerified(a4);
      return WfpNamedPoolFree(0x52537049u, &v18);
    }
    memset(v20, 0, 0x42uLL);
    memset(v19, 0, 0x42uLL);
    LODWORD(v13) = (_DWORD)v18;
    v14 = 16;
    if ( v18 )
    {
      v15 = 16LL;
      if ( (unsigned int)v17 < 0x10 )
        v15 = (unsigned int)v17;
      WfpBytesToString(v15, v18, v20);
    }
    if ( SaFromInboundContext != -352 )
    {
      v13 = *(_QWORD *)(SaFromInboundContext + 360);
      if ( v13 )
      {
        if ( *(_DWORD *)(SaFromInboundContext + 352) < 0x10u )
          v14 = *(_DWORD *)(SaFromInboundContext + 352);
        WfpBytesToString(v14, v13, v19);
      }
    }
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_SSD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        v13,
        v12,
        (unsigned int)v20,
        (__int64)v19,
        *(_DWORD *)(SaFromInboundContext + 216));
    }
  }
  WfpReportSysErrorAsNtStatus(
    (__int64)v11,
    (int)"IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId",
    -1070202877);
  return WfpNamedPoolFree(0x52537049u, &v18);
}
