/*
 * XREFs of IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C0174B8C
 * Callers:
 *     IPSecAleConnectCalloutClassify @ 0x1C021C860 (IPSecAleConnectCalloutClassify.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C021D3B0 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpNamedPoolFree @ 0x1C0079E1C (WfpNamedPoolFree.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C0175144 (IPSecSetRequireSecurityOnEndpoint.c)
 *     WfpAleSetSecurityRealmIdOnEndpoint @ 0x1C0175878 (WfpAleSetSecurityRealmIdOnEndpoint.c)
 *     WfpGetMD5HashBytes @ 0x1C017ABA0 (WfpGetMD5HashBytes.c)
 */

__int64 __fastcall IPSecCopySecurityRealmIdToAleIPsecContext(__int64 a1, __int64 a2)
{
  _BYTE *v3; // rdx
  __int64 MD5HashBytes; // rbx
  __int64 v5; // r8
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF
  PVOID v8[2]; // [rsp+38h] [rbp-10h] BYREF

  v3 = *(_BYTE **)(a1 + 8);
  v7 = 0LL;
  v8[0] = 0LL;
  if ( v3 && (a1 = *(unsigned int *)a1, (unsigned int)a1 > 8) )
  {
    if ( (*v3 & 8) != 0 )
    {
      IPSecSetRequireSecurityOnEndpoint(a2);
      _InterlockedOr((volatile signed __int32 *)(a2 + 168), 0x1000000u);
      v3 = *(_BYTE **)(v5 + 8);
      LODWORD(a1) = *(_DWORD *)v5;
    }
    MD5HashBytes = WfpGetMD5HashBytes((unsigned int)(a1 - 8), v3 + 8, qword_1C01E1910, &v7, v8);
    if ( !MD5HashBytes )
    {
      WfpAleSetSecurityRealmIdOnEndpoint(a2, &v7);
      v8[0] = 0LL;
      LODWORD(v7) = 0;
    }
  }
  else
  {
    MD5HashBytes = WfpReportSysErrorAsNtStatus(a1, (int)"IPSecCopySecurityRealmIdToAleIPsecContext", -1073741811);
  }
  WfpNamedPoolFree(0x52537049u, v8);
  if ( MD5HashBytes )
    WfpReportErrorIPSec(MD5HashBytes, "IPSecCopySecurityRealmIdToAleIPsecContext");
  return MD5HashBytes;
}
