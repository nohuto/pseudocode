/*
 * XREFs of WfpAlepLookupProcessInformation @ 0x1C013EF80
 * Callers:
 *     WfpAleAcquireProcessInformation @ 0x1C013EC3C (WfpAleAcquireProcessInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAlepLookupProcessInformation(_LIST_ENTRY *a1, ULONG_PTR *a2, _RTL_DYNAMIC_HASH_TABLE_ENTRY **a3)
{
  ULONG_PTR v3; // rdx
  __int64 v4; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v8; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v9; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a2;
  v4 = 0LL;
  memset(&Context, 0, sizeof(Context));
  if ( !v3 )
    v3 = -1LL;
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v3, &Context);
        ;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    if ( !i )
      return WfpReportSysErrorAsNtStatus(v8, (int)"WfpAlepLookupProcessInformation", -1073741275);
    v9 = i - 4;
    if ( v9->Linkage.Flink == a1 )
      break;
  }
  *a3 = v9;
  return v4;
}
