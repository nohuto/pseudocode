/*
 * XREFs of NtfsInitializeIoContext @ 0x1C001E3A0
 * Callers:
 *     NtfsCommonWrite @ 0x1C00045D0 (NtfsCommonWrite.c)
 *     NtfsWriteBytes @ 0x1C001A414 (NtfsWriteBytes.c)
 *     NtfsCommonRead @ 0x1C001C430 (NtfsCommonRead.c)
 *     NtfsZeroRangeInStream @ 0x1C00AF4AC (NtfsZeroRangeInStream.c)
 *     NtfsDefragFileInternal @ 0x1C01DEA98 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E09F4 (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C01E447C (NtfsQueryDaxExtentsInternal.c)
 *     NtfsReadFromPlex @ 0x1C01E55D8 (NtfsReadFromPlex.c)
 *     NtfsReadRawEncrypted @ 0x1C01FA808 (NtfsReadRawEncrypted.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C0043510 (NtfsCleanupAlignedMdlContext.c)
 */

void __fastcall NtfsInitializeIoContext(__int64 a1, _SLIST_ENTRY *a2, char a3)
{
  int v5; // edi
  PSLIST_ENTRY v7; // rax
  unsigned int LockArray_high; // eax
  unsigned __int64 v9; // rdi
  _SLIST_ENTRY *v10; // rsi
  int v11; // ecx
  unsigned int v12; // eax
  __int64 v13; // rdx
  __int64 (__fastcall *v14)(__int64, __int64, __int64); // rax
  __int64 v15; // r8
  __int64 v16; // rcx
  _QWORD *v17; // rcx

  v5 = *(_DWORD *)(a1 + 12) & 1;
  if ( (*(_DWORD *)(a1 + 12) & 0x80000010) != 0 )
  {
    v17 = (_QWORD *)(*(_QWORD *)(a1 + 200) + 32LL);
    if ( *v17 )
      NtfsCleanupAlignedMdlContext(v17);
  }
  v7 = *(PSLIST_ENTRY *)(a1 + 200);
  if ( !v7 || (*(_DWORD *)(a1 + 12) & 0x10) == 0 )
  {
    if ( v5 && a3 )
    {
      v12 = *(_DWORD *)(a1 + 12) & 0xFFFFFFEF;
      *(_QWORD *)(a1 + 200) = a2;
      *(_DWORD *)(a1 + 12) = v12 | 0x80000000;
      v7 = a2;
    }
    else
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( LockArray_high >= NtfsNumberProcessors )
        LockArray_high %= (unsigned int)NtfsNumberProcessors;
      v9 = NtfsIoContextLookasideList + ((unsigned __int64)LockArray_high << 7);
      v10 = (_SLIST_ENTRY *)LockArray_high;
      ++*(_DWORD *)(v9 + 20);
      v7 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v9);
      if ( v7
        || (v13 = *(unsigned int *)(v9 + 44),
            v14 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(v9 + 48),
            v15 = *(unsigned int *)(v9 + 40),
            v16 = *(unsigned int *)(v9 + 36),
            ++*(_DWORD *)(v9 + 24),
            (v7 = (PSLIST_ENTRY)v14(v16, v13, v15)) != 0LL) )
      {
        v7->Next = v10;
        v7 = (PSLIST_ENTRY)((char *)v7 + 8);
      }
      v11 = *(_DWORD *)(a1 + 12) & 0x7FFFFFEF;
      *(_QWORD *)(a1 + 200) = v7;
      *(_DWORD *)(a1 + 12) = v11 | 0x10;
    }
  }
  memset(v7, 0, 0x58uLL);
  if ( (*(_DWORD *)(a1 + 12) & 0x10) != 0 )
    **(_DWORD **)(a1 + 200) |= 1u;
  if ( a3 )
    **(_DWORD **)(a1 + 200) |= 2u;
  KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL), NotificationEvent, 0);
}
