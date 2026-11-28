/*
 * XREFs of IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C01830EC
 * Callers:
 *     IPSecAleConnectCalloutClassify @ 0x1C0240C50 (IPSecAleConnectCalloutClassify.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C02417C0 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0003990 (WfpNamedPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014CAFC (WfpReportErrorIPSec.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C01836A0 (IPSecSetRequireSecurityOnEndpoint.c)
 *     WfpAleSetSecurityRealmIdOnEndpoint @ 0x1C0183DF4 (WfpAleSetSecurityRealmIdOnEndpoint.c)
 *     WfpGetMD5HashBytes @ 0x1C0189478 (WfpGetMD5HashBytes.c)
 */

__int64 __fastcall IPSecCopySecurityRealmIdToAleIPsecContext(__int64 a1, __int64 a2)
{
  _BYTE *v3; // rdx
  __int64 MD5HashBytes; // rbx
  __int64 v5; // r8
  __int128 v7; // [rsp+30h] [rbp-18h] BYREF

  v3 = *(_BYTE **)(a1 + 8);
  v7 = 0LL;
  if ( v3 && (a1 = *(unsigned int *)a1, (unsigned int)a1 > 8) )
  {
    if ( (*v3 & 8) != 0 )
    {
      IPSecSetRequireSecurityOnEndpoint(a2);
      _InterlockedOr((volatile signed __int32 *)(a2 + 168), 0x1000000u);
      v3 = *(_BYTE **)(v5 + 8);
      LODWORD(a1) = *(_DWORD *)v5;
    }
    MD5HashBytes = WfpGetMD5HashBytes((unsigned int)(a1 - 8), v3 + 8, qword_1C0200890, &v7, (char *)&v7 + 8);
    if ( !MD5HashBytes )
    {
      WfpAleSetSecurityRealmIdOnEndpoint(a2, &v7);
      *((_QWORD *)&v7 + 1) = 0LL;
      LODWORD(v7) = 0;
    }
  }
  else
  {
    MD5HashBytes = WfpReportSysErrorAsNtStatus(a1, (int)"IPSecCopySecurityRealmIdToAleIPsecContext", -1073741811);
  }
  WfpNamedPoolFree(0x52537049u, (PVOID *)&v7 + 1);
  if ( MD5HashBytes )
    WfpReportErrorIPSec(MD5HashBytes, "IPSecCopySecurityRealmIdToAleIPsecContext");
  return MD5HashBytes;
}
