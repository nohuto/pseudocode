/*
 * XREFs of IPSecCopyKeyModuleBlob @ 0x1C024D940
 * Callers:
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x1C0240470 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 *     IPsecCopyIPsecIdPublicToInternal @ 0x1C02406F0 (IPsecCopyIPsecIdPublicToInternal.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C0248AE4 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0005828 (WfpPoolAllocNonPaged.c)
 *     WfpBufferCopy @ 0x1C014C9E0 (WfpBufferCopy.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014CAE4 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014CAFC (WfpReportErrorIPSec.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C024DA94 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

__int64 __fastcall IPSecCopyKeyModuleBlob(void **a1, void ***a2)
{
  __int64 v2; // rbx
  void **v5; // rsi
  void **v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  v7 = 0LL;
  if ( *a2 )
    IPSecReleaseOwnerShipKeyModuleBlob(a2);
  if ( a1 && (*(_DWORD *)a1 || *((_DWORD *)a1 + 4)) )
  {
    if ( *(_DWORD *)a1 > 0x400u || *((_DWORD *)a1 + 4) > 0x400u )
    {
      v2 = WfpReportAppErrorAsNtStatus(1024LL, (int)"IPSecCopyKeyModuleBlob", -2147483643);
      if ( !v2 )
        return v2;
    }
    else
    {
      v2 = WfpPoolAllocNonPaged(0x20uLL, 0x626D6B49u, &v7);
      if ( !v2 )
      {
        v5 = v7;
        *(_OWORD *)v7 = 0LL;
        *((_OWORD *)v5 + 1) = 0LL;
        v2 = WfpBufferCopy(a1[1], *(unsigned int *)a1, 0x626D6B49u, v5 + 1);
        if ( !v2 )
        {
          *(_DWORD *)v5 = *(_DWORD *)a1;
          v2 = WfpBufferCopy(a1[3], *((unsigned int *)a1 + 4), 0x626D6B49u, v5 + 3);
          if ( !v2 )
          {
            *((_DWORD *)v5 + 4) = *((_DWORD *)a1 + 4);
            *a2 = v5;
            return v2;
          }
        }
      }
    }
    IPSecReleaseOwnerShipKeyModuleBlob(&v7);
    WfpReportErrorIPSec(v2, "IPSecCopyKeyModuleBlob");
  }
  return v2;
}
