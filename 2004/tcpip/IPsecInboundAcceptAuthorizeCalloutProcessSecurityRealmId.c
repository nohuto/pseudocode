/*
 * XREFs of IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C0182890
 * Callers:
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C023F7C0 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00745B0 (WfpNamedPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C01245EC (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     IPSecAreBlobsEqual @ 0x1C0182248 (IPSecAreBlobsEqual.c)
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C018274C (IPSecSetAleIPSecInboundSecurityState.c)
 *     WPP_SF_SSD @ 0x1C0182A6C (WPP_SF_SSD.c)
 *     WfpBytesToString @ 0x1C01C0964 (WfpBytesToString.c)
 *     IPSecGetSaFromInboundContext @ 0x1C02490B8 (IPSecGetSaFromInboundContext.c)
 *     IPSecSetInboundContextTransportVerified @ 0x1C0249378 (IPSecSetInboundContextTransportVerified.c)
 *     IsTrafficMatchV4 @ 0x1C0250CFC (IsTrafficMatchV4.c)
 *     IsTrafficMatchV6 @ 0x1C0251114 (IsTrafficMatchV6.c)
 */

__int64 __fastcall IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _DWORD *v7; // rdx
  __int64 SaFromInboundContext; // rsi
  __int64 v9; // rcx
  int matched; // eax
  PDEVICE_OBJECT v11; // rcx
  int v12; // r8d
  __int64 v13; // rdx
  __int128 v15; // [rsp+30h] [rbp-99h] BYREF
  _BYTE v16[80]; // [rsp+40h] [rbp-89h] BYREF
  _BYTE v17[80]; // [rsp+90h] [rbp-39h] BYREF

  v15 = 0LL;
  SaFromInboundContext = IPSecGetSaFromInboundContext(a4);
  v9 = SaFromInboundContext + 1016;
  if ( *v7 == 4 )
    matched = IsTrafficMatchV4(v9, (_DWORD)v7, 0, 1, 0, 0LL);
  else
    matched = IsTrafficMatchV6(v9, v7, 0LL);
  if ( matched )
  {
    if ( WfpAleCopySecurityRealmIdFromEndpoint(a2, (__int64)&v15) )
      return WfpNamedPoolFree(0x52537049u, (PVOID *)&v15 + 1);
    if ( (unsigned int)IPSecAreBlobsEqual((const void **)&v15, SaFromInboundContext + 352) )
    {
      IPSecSetAleIPSecInboundSecurityState(a4, 0LL, a3, a2);
      IPSecSetInboundContextTransportVerified(a4);
      return WfpNamedPoolFree(0x52537049u, (PVOID *)&v15 + 1);
    }
    memset(v17, 0, 0x42uLL);
    memset(v16, 0, 0x42uLL);
    LODWORD(v13) = DWORD2(v15);
    if ( *((_QWORD *)&v15 + 1) )
      WfpBytesToString((unsigned int)v15, *((_QWORD *)&v15 + 1), v17);
    if ( SaFromInboundContext != -352 )
    {
      v13 = *(_QWORD *)(SaFromInboundContext + 360);
      if ( v13 )
        WfpBytesToString(*(unsigned int *)(SaFromInboundContext + 352), v13, v16);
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
        (unsigned int)v17,
        (__int64)v16,
        *(_DWORD *)(SaFromInboundContext + 216));
    }
  }
  WfpReportSysErrorAsNtStatus(
    (__int64)v11,
    (int)"IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId",
    -1070202877);
  return WfpNamedPoolFree(0x52537049u, (PVOID *)&v15 + 1);
}
