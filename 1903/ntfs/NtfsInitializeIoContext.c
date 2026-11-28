/*
 * XREFs of NtfsInitializeIoContext @ 0x1C0018620
 * Callers:
 *     NtfsCommonWrite @ 0x1C000C760 (NtfsCommonWrite.c)
 *     NtfsCommonRead @ 0x1C00166B0 (NtfsCommonRead.c)
 *     NtfsWriteBytes @ 0x1C001CDE8 (NtfsWriteBytes.c)
 *     NtfsZeroRangeInStream @ 0x1C00AEFAC (NtfsZeroRangeInStream.c)
 *     NtfsDefragFileInternal @ 0x1C01DF958 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E18B4 (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C01E533C (NtfsQueryDaxExtentsInternal.c)
 *     NtfsReadFromPlex @ 0x1C01E6498 (NtfsReadFromPlex.c)
 *     NtfsReadRawEncrypted @ 0x1C01FAF88 (NtfsReadRawEncrypted.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C0043AD0 (NtfsCleanupAlignedMdlContext.c)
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

  v5 = *(_DWORD *)(a1 + 8) & 1;
  if ( (*(_DWORD *)(a1 + 8) & 0x80000010) != 0 && *(_QWORD *)(*(_QWORD *)(a1 + 200) + 32LL) )
    NtfsCleanupAlignedMdlContext();
  v7 = *(PSLIST_ENTRY *)(a1 + 200);
  if ( !v7 || (*(_DWORD *)(a1 + 8) & 0x10) == 0 )
  {
    if ( v5 && a3 )
    {
      v12 = *(_DWORD *)(a1 + 8) & 0xFFFFFFEF;
      *(_QWORD *)(a1 + 200) = a2;
      *(_DWORD *)(a1 + 8) = v12 | 0x80000000;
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
      v11 = *(_DWORD *)(a1 + 8) & 0x7FFFFFEF;
      *(_QWORD *)(a1 + 200) = v7;
      *(_DWORD *)(a1 + 8) = v11 | 0x10;
    }
  }
  memset(v7, 0, 0x58uLL);
  if ( (*(_DWORD *)(a1 + 8) & 0x10) != 0 )
    **(_DWORD **)(a1 + 200) |= 1u;
  if ( a3 )
    **(_DWORD **)(a1 + 200) |= 2u;
  KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL), NotificationEvent, 0);
}
