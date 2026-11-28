/*
 * XREFs of NtfsInitializeDeletedDirectory @ 0x1C015664C
 * Callers:
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C001C0AC (NtfsSetCcFileSizes.c)
 *     NtfsInitializeDirectory @ 0x1C002C418 (NtfsInitializeDirectory.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAllocateAttribute @ 0x1C00B5A78 (NtfsAllocateAttribute.c)
 *     NtfsAddAllocation @ 0x1C00B9058 (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F1EAC (NtfsDeleteInternalAttributeStream.c)
 *     NtfsDeleteFcb @ 0x1C00F8010 (NtfsDeleteFcb.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0119DD0 (NtfsCreateAttributeWithValue.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0154B04 (NtfsInitializeFileInDirectory.c)
 */

void __fastcall NtfsInitializeDeletedDirectory(_QWORD *a1, __int64 a2)
{
  _DWORD *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 *v7; // rbx
  int v8; // r9d
  __int64 v9; // r10
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r9
  PVOID v13[19]; // [rsp+50h] [rbp-98h] BYREF
  _DWORD *v14; // [rsp+108h] [rbp+20h] BYREF

  v14 = 0LL;
  memset(v13, 0, 0x58uLL);
  v4 = NtfsInitializeFileInDirectory(
         a1,
         *(_QWORD *)(a2 + 96),
         0LL,
         NtfsDeletedName,
         1u,
         0,
         1,
         0,
         (*(_DWORD *)(a2 + 4) & 0x2000000) == 0,
         0);
  v6 = (__int64)v4;
  v14 = v4;
  if ( v4 )
  {
    v7 = (__int64 *)(a2 + 192);
    NtfsInitializeDirectory((int)a1, (__int64)v4, (const void **)&stru_1C00632C0, 0, (__int64 *)(a2 + 192));
    if ( NtfsLookupInFileRecord(
           (__int64)a1,
           v6,
           (_DWORD *)(v6 + 8),
           160,
           &NtfsFileNameIndex,
           0LL,
           0,
           0LL,
           0,
           (__int64)v13) )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, *v7, (__int64)v13[0], v8);
      if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
      {
        v11 = *(_DWORD *)(a2 + 476) & (unsigned int)(*(_DWORD *)(a2 + 472) + 0x10000);
        v12 = *(_QWORD *)(*v7 + 24);
        if ( v12 < v11 )
          NtfsAddAllocation(
            (__int64)a1,
            0LL,
            *v7,
            v12 >> *(_BYTE *)(a2 + 480),
            (v11 - v12) >> *(_BYTE *)(a2 + 480),
            0,
            0LL);
      }
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v7 + 264), *v7, (struct _CC_FILE_SIZES *)(*v7 + 24));
    }
    else if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
    {
      v9 = *v7;
      v10 = (((*(_DWORD *)(a2 + 476) & (unsigned int)(*(_DWORD *)(a2 + 472) + 0x10000))
            / (__int64)*(unsigned int *)(*v7 + 704)
            + 7)
           / 8
           + 7) & 0xFFFFFFF8;
      NtfsAllocateAttribute(
        (__int64)a1,
        v9,
        160,
        (__int64)&NtfsFileNameIndex,
        0,
        1,
        1u,
        *(_DWORD *)(a2 + 476) & (unsigned int)(*(_DWORD *)(a2 + 472) + 0x10000),
        0LL);
      NtfsCreateAttributeWithValue((__int64)a1, v6, 176, (UNICODE_STRING *)&NtfsFileNameIndex, 0LL, v10, 0, 0LL, 1, v13);
    }
  }
  NtfsCleanupAttributeContext(v5, v13);
  if ( !*(_QWORD *)(a2 + 192) && v6 && *(_QWORD *)(v6 + 64) == v6 + 64 )
    NtfsDeleteFcb((__int64)a1, (__int64 *)&v14, 0LL);
}
