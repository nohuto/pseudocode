/*
 * XREFs of NtfsInitializeIoContext @ 0x1C001449C
 * Callers:
 *     NtfsWriteBytes @ 0x1C0013ED8 (NtfsWriteBytes.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C00418E0 (NtfsQueryDirectAccessExtents.c)
 *     NtfsZeroRangeInStream @ 0x1C019EBC0 (NtfsZeroRangeInStream.c)
 *     NtfsDefragFileInternal @ 0x1C01B1368 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 *     NtfsReadFromPlex @ 0x1C01B6804 (NtfsReadFromPlex.c)
 *     NtfsReadRawEncrypted @ 0x1C01C9AEC (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsAllocateNPagedPerProcessorLookaside @ 0x1C0014564 (NtfsAllocateNPagedPerProcessorLookaside.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C003DEF8 (NtfsCleanupAlignedMdlContext.c)
 */

void __fastcall NtfsInitializeIoContext(__int64 a1, void *a2, __int64 a3, __int64 a4)
{
  char v4; // di
  int v6; // esi
  void *NPagedPerProcessorLookaside; // rcx
  unsigned int v9; // eax
  _QWORD *v10; // rcx
  unsigned int v11; // eax

  v4 = a3;
  v6 = *(_DWORD *)(a1 + 8) & 1;
  if ( (*(_DWORD *)(a1 + 8) & 0x80000010) != 0 )
  {
    v10 = (_QWORD *)(*(_QWORD *)(a1 + 168) + 32LL);
    if ( *v10 )
      NtfsCleanupAlignedMdlContext(v10, a2, a3, a4);
  }
  NPagedPerProcessorLookaside = *(void **)(a1 + 168);
  if ( !NPagedPerProcessorLookaside || (*(_DWORD *)(a1 + 8) & 0x10) == 0 )
  {
    if ( v6 && v4 )
    {
      NPagedPerProcessorLookaside = a2;
      v11 = *(_DWORD *)(a1 + 8) & 0xFFFFFFEF;
      *(_QWORD *)(a1 + 168) = a2;
      v9 = v11 | 0x80000000;
    }
    else
    {
      NPagedPerProcessorLookaside = (void *)NtfsAllocateNPagedPerProcessorLookaside(NtfsIoContextLookasideList);
      *(_QWORD *)(a1 + 168) = NPagedPerProcessorLookaside;
      v9 = *(_DWORD *)(a1 + 8) & 0x7FFFFFEF | 0x10;
    }
    *(_DWORD *)(a1 + 8) = v9;
  }
  memset(NPagedPerProcessorLookaside, 0, 0x50uLL);
  if ( (*(_DWORD *)(a1 + 8) & 0x10) != 0 )
    **(_DWORD **)(a1 + 168) |= 1u;
  if ( v4 )
    **(_DWORD **)(a1 + 168) |= 2u;
  KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 168) + 8LL), NotificationEvent, 0);
}
