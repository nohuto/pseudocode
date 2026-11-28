/*
 * XREFs of IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C019CD04
 * Callers:
 *     IPSecAleConnectCalloutClassify @ 0x1C02420E0 (IPSecAleConnectCalloutClassify.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C02429D0 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpNamedPoolFree @ 0x1C00A8A2C (WfpNamedPoolFree.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C019D2A8 (IPSecSetRequireSecurityOnEndpoint.c)
 *     WfpAleSetSecurityRealmIdOnEndpoint @ 0x1C019DA54 (WfpAleSetSecurityRealmIdOnEndpoint.c)
 *     WfpGetMD5HashBytes @ 0x1C01A1D48 (WfpGetMD5HashBytes.c)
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
    MD5HashBytes = WfpGetMD5HashBytes((unsigned int)(a1 - 8), v3 + 8, qword_1C0203990, &v7, v8);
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
