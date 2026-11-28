/*
 * XREFs of WfpAlepLookupTokenInformation @ 0x1C01367C4
 * Callers:
 *     WfpAleAcquireTokenInformation @ 0x1C0136604 (WfpAleAcquireTokenInformation.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C0136740 (WfpAleReleaseTokenInformationById.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAlepLookupTokenInformation(_DWORD *a1, ULONG_PTR *a2, ULONG_PTR **a3)
{
  ULONG_PTR v3; // rdx
  __int64 v4; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v8; // rcx
  ULONG_PTR *p_Signature; // rcx
  __int64 v10; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a2;
  v4 = 0LL;
  if ( !v3 )
    v3 = -1LL;
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v3, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    p_Signature = &i[-3].Signature;
    if ( LODWORD(i[-3].Signature) == *a1 && *((_DWORD *)p_Signature + 1) == a1[1] )
    {
      *a3 = p_Signature;
      return v4;
    }
  }
  v10 = WfpReportSysErrorAsNtStatus(v8, (int)"WfpAlepLookupTokenInformation", -1073741275);
  v4 = v10;
  if ( v10 )
    WfpReportError(v10, (int)"WfpAlepLookupTokenInformation");
  return v4;
}
