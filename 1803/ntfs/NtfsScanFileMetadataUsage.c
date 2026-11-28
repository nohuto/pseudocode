/*
 * XREFs of NtfsScanFileMetadataUsage @ 0x1C019DDD8
 * Callers:
 *     NtfsQueryFileMetadataOptimization @ 0x1C01C7F04 (NtfsQueryFileMetadataOptimization.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsScanFileMetadataUsage(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8)
{
  char v11; // al
  __int64 v12; // rbx
  PVOID v13; // rax
  __int64 v14; // rcx
  size_t v15; // [rsp+38h] [rbp-150h]
  BOOLEAN NewElement[8]; // [rsp+50h] [rbp-138h] BYREF
  int Buffer; // [rsp+58h] [rbp-130h] BYREF
  __int16 v18; // [rsp+5Ch] [rbp-12Ch]
  __int16 v19; // [rsp+5Eh] [rbp-12Ah]
  _DWORD *v20; // [rsp+60h] [rbp-128h]
  _DWORD *v21; // [rsp+68h] [rbp-120h]
  _QWORD v22[12]; // [rsp+70h] [rbp-118h] BYREF
  _RTL_AVL_TABLE Table; // [rsp+D0h] [rbp-B8h] BYREF

  v21 = a4;
  v20 = a6;
  *a5 = 0;
  *a4 = 0;
  *a3 = 0;
  *a8 = 0;
  *a7 = 0;
  *a6 = 0;
  RtlInitializeGenericTableAvl(
    &Table,
    (PRTL_AVL_COMPARE_ROUTINE)NtfsFrsTableCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsFrsTableAllocateEntry,
    (PRTL_AVL_FREE_ROUTINE)TxfFreeTableSpace,
    0LL);
  memset(v22, 0, 0x58uLL);
  v11 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v22);
  while ( v11 )
  {
    if ( *(_BYTE *)(v22[0] + 8LL) )
    {
      if ( !*(_QWORD *)(v22[0] + 16LL) )
        ++*a8;
    }
    else
    {
      ++*a7;
    }
    v12 = v22[1];
    v18 = *(_WORD *)(v22[1] + 42LL);
    Buffer = *(_DWORD *)(v22[1] + 44LL);
    v19 = *(_WORD *)(v22[1] + 16LL);
    RtlInsertElementGenericTableAvl(&Table, &Buffer, 8u, NewElement);
    if ( NewElement[0] )
    {
      ++*v20;
      *a3 += *(_DWORD *)(v12 + 24);
      *v21 += *(_DWORD *)(v12 + 28);
    }
    if ( v22[5] )
    {
      LODWORD(v15) = 0;
      v11 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v15, (__int64)v22);
    }
    else
    {
      v11 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v22);
    }
  }
  if ( v22[5] )
  {
    if ( *(_BYTE *)(v22[6] + 8LL) )
    {
      *a5 = *(_DWORD *)(v22[6] + 48LL);
      ++*a8;
    }
    else
    {
      *a5 = *(_DWORD *)(v22[6] + 16LL);
      ++*a7;
    }
  }
  while ( 1 )
  {
    v13 = RtlEnumerateGenericTableAvl(&Table, 1u);
    if ( !v13 )
      break;
    RtlDeleteElementGenericTableAvl(&Table, v13);
  }
  NtfsCleanupAttributeContext(v14, v22);
}
