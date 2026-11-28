/*
 * XREFs of TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C0238138
 * Callers:
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C004B734 (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     TxfOpenFileProcessing @ 0x1C00CA800 (TxfOpenFileProcessing.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsSetCcFileSizes @ 0x1C001C0AC (NtfsSetCcFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00AD048 (NtfsDecrementScbCloseCount.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     TxfCopyDataRange @ 0x1C0233DB4 (TxfCopyDataRange.c)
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
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(FileSize.QuadPart + 64) + 136LL)) )
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2[7].AllocationSize.QuadPart + 320) + 136LL), 1u);
  v5 = *(LARGE_INTEGER **)(FileSize.QuadPart + 112);
  if ( !v5 )
    *(_DWORD *)(FileSize.QuadPart + 24) &= ~0x1000u;
  if ( (*(_DWORD *)(a2[21].FileSize.QuadPart + 24) & 0x1000) == 0 || (*(_DWORD *)(FileSize.QuadPart + 24) & 0x2000) != 0 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2[7].AllocationSize.QuadPart + 320) + 136LL));
  }
  else
  {
    v6 = *v5;
    v10[1] = v6;
    _InterlockedIncrement((volatile signed __int32 *)(v6.QuadPart + 64));
    _InterlockedIncrement(&a2[8].AllocationSize.HighPart);
    *(_DWORD *)(FileSize.QuadPart + 24) |= 0x2000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2[7].AllocationSize.QuadPart + 320) + 136LL));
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
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2[7].AllocationSize.QuadPart + 320) + 136LL), 1u);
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
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2[7].AllocationSize.QuadPart + 320) + 136LL));
    NtfsDecrementScbCloseCount((volatile signed __int32 *)a2);
    CcUninitializeCacheMap(FileObject, 0LL, 0LL);
    ObfDereferenceObject(FileObject);
  }
}
