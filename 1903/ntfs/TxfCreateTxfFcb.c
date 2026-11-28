/*
 * XREFs of TxfCreateTxfFcb @ 0x1C00F0BC0
 * Callers:
 *     TxfBuildNameWalkUpFunction @ 0x1C00D2CC0 (TxfBuildNameWalkUpFunction.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C00D4B24 (TxfPrepareFileForTxfLogging.c)
 *     NtfsCreateFcb @ 0x1C00F00F0 (NtfsCreateFcb.c)
 *     TxfOpenFileProcessing @ 0x1C00F7650 (TxfOpenFileProcessing.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     TxfSetUpNtfsPtrs @ 0x1C014A750 (TxfSetUpNtfsPtrs.c)
 *     TxfCreateBackupFile @ 0x1C022E0D8 (TxfCreateBackupFile.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C0244760 (TxfRebuildTxfStructuresForRecovery.c)
 * Callees:
 *     NtfsFreeEresource @ 0x1C00086DC (NtfsFreeEresource.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00154F8 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     NtfsAllocateEresourcePriv @ 0x1C00274CC (NtfsAllocateEresourcePriv.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfDeleteTxfRmcb @ 0x1C01596A8 (TxfDeleteTxfRmcb.c)
 */

_WORD *__fastcall TxfCreateTxfFcb(
        __int64 a1,
        volatile signed __int32 *a2,
        _QWORD *a3,
        __int16 a4,
        int a5,
        int NewElement)
{
  _WORD *v10; // rdi
  int v11; // r14d
  _RTL_AVL_TABLE *v12; // rsi
  _WORD **v14; // rax
  PVOID *v15; // rsi
  __int64 v16; // rax
  _QWORD *v17; // rax
  PVOID v18; // rax
  char v19; // [rsp+20h] [rbp-58h]
  char v20; // [rsp+21h] [rbp-57h]
  _WORD *v21; // [rsp+28h] [rbp-50h]
  _WORD *Buffer; // [rsp+40h] [rbp-38h] BYREF
  __int64 v23; // [rsp+48h] [rbp-30h]

  v19 = 0;
  Buffer = 0LL;
  v23 = 0LL;
  v10 = 0LL;
  v11 = NewElement;
  v12 = (_RTL_AVL_TABLE *)(a1 + 6048);
  if ( NewElement && !RtlNumberGenericTableElementsAvl((PRTL_AVL_TABLE)(a1 + 6048)) )
    return 0LL;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6152));
  v20 = 1;
  Buffer = (_WORD *)*a3;
  LOBYTE(v23) = 1;
  v14 = (_WORD **)RtlLookupElementGenericTableAvl(v12, &Buffer);
  if ( v14 )
  {
    v10 = *v14;
    ++v10[8];
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*((_QWORD *)v10 + 5) + 16LL) + 6152LL));
    v20 = 0;
    if ( a5 )
    {
      if ( !*((_QWORD *)v10 + 6) )
      {
        ExAcquireResourceExclusiveLite(*((PERESOURCE *)v10 + 17), 1u);
        v19 = 1;
        if ( !*((_QWORD *)v10 + 6) )
        {
          v18 = ExAllocateFromNPagedLookasideList(&TxfFcbExtensionLookasideList);
          *((_QWORD *)v10 + 6) = v18;
          memset(v18, 0, 0x50uLL);
          *(CLFS_LSN *)(*((_QWORD *)v10 + 6) + 40LL) = CLFS_LSN_INVALID_EXT;
        }
      }
    }
  }
  else if ( !v11 )
  {
    if ( a5 )
    {
      v10 = ExAllocateFromNPagedLookasideList(&TxfLargeFcbLookasideList);
      v21 = v10;
      memset(v10, 0, 0xF0uLL);
      v10[1] = 240;
      *((_DWORD *)v10 + 1) |= 2u;
      *((_QWORD *)v10 + 6) = v10 + 80;
      *((CLFS_LSN *)v10 + 25) = CLFS_LSN_INVALID_EXT;
      v17 = (_QWORD *)(*((_QWORD *)v10 + 6) + 64LL);
      v17[1] = v17;
      *v17 = v17;
    }
    else
    {
      v10 = ExAllocateFromNPagedLookasideList(&TxfFcbLookasideList);
      v21 = v10;
      memset(v10, 0, 0xA0uLL);
      v10[1] = 160;
    }
    *v10 = 1812;
    *((_QWORD *)v10 + 17) = NtfsAllocateEresourcePriv();
    *((_QWORD *)v10 + 1) = *a3;
    v10[8] = 1;
    *((_QWORD *)v10 + 10) = v10 + 36;
    *((_QWORD *)v10 + 9) = v10 + 36;
    *((_QWORD *)v10 + 12) = v10 + 44;
    *((_QWORD *)v10 + 11) = v10 + 44;
    *((_QWORD *)v10 + 14) = v10 + 52;
    *((_QWORD *)v10 + 13) = v10 + 52;
    *((CLFS_LSN *)v10 + 15) = CLFS_LSN_INVALID_EXT;
    LOBYTE(v23) = 0;
    Buffer = v10;
    RtlInsertElementGenericTableAvl(v12, &Buffer, 0x10u, (PBOOLEAN)&NewElement);
    if ( a2 )
    {
      _InterlockedIncrement(a2 + 16);
      _InterlockedIncrement(a2 + 8);
      v10 = v21;
    }
    v15 = (PVOID *)(v10 + 20);
    v16 = *((_QWORD *)v10 + 5);
    if ( v16 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v16 + 32));
      if ( !_InterlockedDecrement((volatile signed __int32 *)*v15 + 16) )
        TxfDeleteTxfRmcb(*v15);
      v10 = v21;
    }
    *v15 = (PVOID)a2;
    if ( (a4 & 0x400) != 0 )
      *((_DWORD *)v10 + 1) |= 0x1000000u;
  }
  if ( v19 )
    ExReleaseResourceLite(*((PERESOURCE *)v10 + 17));
  if ( v20 )
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 6152));
  return v10;
}
