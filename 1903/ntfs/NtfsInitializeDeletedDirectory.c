/*
 * XREFs of NtfsInitializeDeletedDirectory @ 0x1C0164F40
 * Callers:
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0005BC8 (NtfsSetCcFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAllocateAttribute @ 0x1C00B80DC (NtfsAllocateAttribute.c)
 *     NtfsAddAllocation @ 0x1C00BB6A8 (NtfsAddAllocation.c)
 *     NtfsTeardownStructures @ 0x1C00EF3E0 (NtfsTeardownStructures.c)
 *     NtfsDeleteFcb @ 0x1C00EF800 (NtfsDeleteFcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0108A70 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0143204 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsInitializeDirectory @ 0x1C016705C (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C016A124 (NtfsInitializeFileInDirectory.c)
 */

void __fastcall NtfsInitializeDeletedDirectory(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r14
  __int64 *v6; // rbx
  __int64 v7; // r10
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r9
  char v11[8]; // [rsp+28h] [rbp-C0h]
  PVOID v12[19]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v13; // [rsp+108h] [rbp+20h] BYREF

  v13 = 0LL;
  memset(v12, 0, 0x58uLL);
  v5 = NtfsInitializeFileInDirectory(a1, 1, 0, 1, 0, (*(_DWORD *)(a2 + 4) & 0x2000000) == 0, 0);
  v13 = v5;
  if ( v5 )
  {
    v6 = (__int64 *)(a2 + 200);
    NtfsInitializeDirectory(a1, a2 + 200);
    if ( NtfsLookupInFileRecord(a1, v5, (_DWORD *)(v5 + 8), 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v12) )
    {
      NtfsUpdateScbFromAttribute(a1, *v6, (__int64)v12[0]);
      if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
      {
        v9 = *(_DWORD *)(a2 + 484) & (unsigned int)(*(_DWORD *)(a2 + 480) + 0x10000);
        v10 = *(_QWORD *)(*v6 + 24);
        if ( v10 < v9 )
        {
          *(_DWORD *)v11 = 0;
          NtfsAddAllocation(
            a1,
            0LL,
            *v6,
            v10 >> *(_BYTE *)(a2 + 488),
            (v9 - v10) >> *(_BYTE *)(a2 + 488),
            *(_QWORD *)v11,
            0LL);
        }
      }
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v6 + 264), *v6, (struct _CC_FILE_SIZES *)(*v6 + 24));
    }
    else if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
    {
      v7 = *v6;
      v8 = (((*(_DWORD *)(a2 + 484) & (unsigned int)(*(_DWORD *)(a2 + 480) + 0x10000))
           / (__int64)*(unsigned int *)(*v6 + 704)
           + 7)
          / 8
          + 7) & 0xFFFFFFF8;
      NtfsAllocateAttribute(
        a1,
        v7,
        160,
        (__int64)&NtfsFileNameIndex,
        0,
        1,
        1u,
        *(_DWORD *)(a2 + 484) & (unsigned int)(*(_DWORD *)(a2 + 480) + 0x10000),
        0LL);
      NtfsCreateAttributeWithValue(a1, v5, 176, (UNICODE_STRING *)&NtfsFileNameIndex, 0LL, v8, 0, 0LL, 1, v12);
    }
  }
  NtfsCleanupAttributeContext(v4, v12);
  if ( !*(_QWORD *)(a2 + 200) && v5 && *(_QWORD *)(v5 + 64) == v5 + 64 )
    NtfsDeleteFcb(a1, &v13, 0LL);
}
