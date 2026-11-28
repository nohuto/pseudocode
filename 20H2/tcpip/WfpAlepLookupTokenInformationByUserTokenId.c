/*
 * XREFs of WfpAlepLookupTokenInformationByUserTokenId @ 0x1C00A7738
 * Callers:
 *     WfpAleAcquireTokenInformation @ 0x1C001AEE8 (WfpAleAcquireTokenInformation.c)
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded @ 0x1C00A7660 (WfpAleInsertTokenInformationByUserTokenIdIfNeeded.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C013F7B0 (WfpAleReleaseTokenInformationById.c)
 * Callees:
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpHashtableFind @ 0x1C001B0A4 (WfpHashtableFind.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAlepLookupTokenInformationByUserTokenId(
        _DWORD *a1,
        ULONG_PTR *a2,
        PRTL_DYNAMIC_HASH_TABLE_ENTRY *a3)
{
  ULONG_PTR v3; // rdx
  __int64 v6; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v8; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rcx
  __int64 v10; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a2;
  memset(&Context, 0, sizeof(Context));
  v6 = 0LL;
  for ( i = WfpHashtableFind(&gAleMasterHashTable, v3, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    v9 = i - 4;
    if ( HIDWORD(i[-4].Signature) == *a1 && LODWORD(v9[1].Linkage.Flink) == a1[1] )
    {
      *a3 = v9;
      return v6;
    }
  }
  v10 = WfpReportSysErrorAsNtStatus(v8, (int)"WfpAlepLookupTokenInformationByUserTokenId", -1073741275);
  v6 = v10;
  if ( v10 )
    WfpReportError(v10, (int)"WfpAlepLookupTokenInformationByUserTokenId");
  return v6;
}
