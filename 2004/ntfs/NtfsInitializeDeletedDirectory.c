/*
 * XREFs of NtfsInitializeDeletedDirectory @ 0x1C018488C
 * Callers:
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C001318C (NtfsSetCcFileSizes.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F7C68 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsAllocateAttribute @ 0x1C0121E68 (NtfsAllocateAttribute.c)
 *     NtfsAddAllocation @ 0x1C01272BC (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C014EF30 (NtfsCreateAttributeWithValue.c)
 *     NtfsDeleteFcb @ 0x1C01501D0 (NtfsDeleteFcb.c)
 *     NtfsTeardownStructures @ 0x1C0150930 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0151750 (NtfsUpdateScbFromAttribute.c)
 *     NtfsInitializeDirectory @ 0x1C0185D9C (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0188F40 (NtfsInitializeFileInDirectory.c)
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
  PVOID v11[19]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v12; // [rsp+108h] [rbp+20h] BYREF

  v12 = 0LL;
  memset(v11, 0, 0x58uLL);
  v5 = NtfsInitializeFileInDirectory(a1, *(_QWORD *)(a2 + 96), 1, 0, 1, 0, (*(_DWORD *)(a2 + 4) & 0x2000000) == 0, 0);
  v12 = v5;
  if ( v5 )
  {
    v6 = (__int64 *)(a2 + 200);
    NtfsInitializeDirectory(a1, a2 + 200);
    if ( NtfsLookupInFileRecord(a1, v5, (_DWORD *)(v5 + 8), 0xA0u, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v11) )
    {
      NtfsUpdateScbFromAttribute(a1, *v6, (__int64)v11[0]);
      if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
      {
        v9 = *(_DWORD *)(a2 + 484) & (unsigned int)(*(_DWORD *)(a2 + 480) + 0x10000);
        v10 = *(_QWORD *)(*v6 + 24);
        if ( v10 < v9 )
          NtfsAddAllocation(a1, 0LL, *v6, v10 >> *(_BYTE *)(a2 + 488), (v9 - v10) >> *(_BYTE *)(a2 + 488), 0, 0LL);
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
      NtfsCreateAttributeWithValue(a1, v5, 0xB0u, (UNICODE_STRING *)&NtfsFileNameIndex, 0LL, v8, 0, 0LL, 1, v11);
    }
  }
  NtfsCleanupAttributeContext(v4, v11);
  if ( !*(_QWORD *)(a2 + 200) && v5 && *(_QWORD *)(v5 + 64) == v5 + 64 )
    NtfsDeleteFcb(a1, &v12, 0LL);
}
