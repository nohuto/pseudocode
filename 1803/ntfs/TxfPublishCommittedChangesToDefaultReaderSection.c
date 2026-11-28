/*
 * XREFs of TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C020EAAC
 * Callers:
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C0046EA8 (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     TxfOpenFileProcessing @ 0x1C00F8E70 (TxfOpenFileProcessing.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsSetCcFileSizes @ 0x1C0014EFC (NtfsSetCcFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     TxfCopyDataRange @ 0x1C020AD64 (TxfCopyDataRange.c)
 */

void __fastcall TxfPublishCommittedChangesToDefaultReaderSection(__int64 a1, struct _CC_FILE_SIZES *a2)
{
  LARGE_INTEGER FileSize; // rdi
  LARGE_INTEGER *v5; // rsi
  LARGE_INTEGER v6; // rsi
  PSECTION_OBJECT_POINTERS *v7; // r14
  __int64 v8; // rcx
  _FILE_OBJECT *QuadPart; // r8
  LARGE_INTEGER v10[7]; // [rsp+40h] [rbp-38h] BYREF
  PFILE_OBJECT FileObject; // [rsp+98h] [rbp+20h] BYREF

  FileObject = 0LL;
  FileSize = a2[21].FileSize;
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(FileSize.QuadPart + 64) + 128LL)) )
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2[7].AllocationSize.QuadPart + 304) + 128LL), 1u);
  v5 = *(LARGE_INTEGER **)(FileSize.QuadPart + 112);
  if ( !v5 )
    *(_DWORD *)(FileSize.QuadPart + 24) &= ~0x1000u;
  if ( (*(_DWORD *)(a2[21].FileSize.QuadPart + 24) & 0x1000) == 0 || (*(_DWORD *)(FileSize.QuadPart + 24) & 0x2000) != 0 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2[7].AllocationSize.QuadPart + 304) + 128LL));
  }
  else
  {
    v6 = *v5;
    v10[1] = v6;
    _InterlockedIncrement((volatile signed __int32 *)(v6.QuadPart + 64));
    _InterlockedIncrement(&a2[8].AllocationSize.HighPart);
    *(_DWORD *)(FileSize.QuadPart + 24) |= 0x2000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2[7].AllocationSize.QuadPart + 304) + 128LL));
    NtfsCreateInternalAttributeStream(a1, (__int64)a2, 0, 4, 0LL, &FileObject);
    v7 = (PSECTION_OBJECT_POINTERS *)FileObject;
    NtfsSetCcFileSizes(FileObject, (__int64)a2, a2 + 1);
    if ( !CcPurgeCacheSection(v7[5], 0LL, 0, 0) )
    {
      QuadPart = (_FILE_OBJECT *)a2[11].AllocationSize.QuadPart;
      if ( !QuadPart )
      {
        NtfsCreateInternalAttributeStream(a1, (__int64)a2, 0, 0, 0LL, 0LL);
        QuadPart = (_FILE_OBJECT *)a2[11].AllocationSize.QuadPart;
      }
      v10[0].QuadPart = 0LL;
      TxfCopyDataRange(v8, (_FILE_OBJECT *)v7, QuadPart, v10, a2[1].FileSize.LowPart);
      MmForceSectionClosed(v7[5], 1u);
      *(_DWORD *)(a2[21].FileSize.QuadPart + 24) |= 0x40u;
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2[7].AllocationSize.QuadPart + 304) + 128LL), 1u);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6.QuadPart + 64), 0xFFFFFFFF) == 1 )
    {
      if ( (*(_DWORD *)(v6.QuadPart + 68) & 1) != 0 )
        *(_WORD *)v6.QuadPart = 0;
      else
        ExFreeToNPagedLookasideList(&NtfsScbNonpagedLookasideList, (PVOID)v6.QuadPart);
      ExFreeToNPagedLookasideList(&TxfDefaultReaderSectionLookasideList, *(PVOID *)(FileSize.QuadPart + 112));
      *(_QWORD *)(FileSize.QuadPart + 112) = 0LL;
    }
    *(_DWORD *)(FileSize.QuadPart + 24) &= 0xFFFFCFFF;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2[7].AllocationSize.QuadPart + 304) + 128LL));
    _InterlockedDecrement(&a2[8].AllocationSize.HighPart);
    CcUninitializeCacheMap(FileObject, 0LL, 0LL);
    ObfDereferenceObject(FileObject);
  }
}
