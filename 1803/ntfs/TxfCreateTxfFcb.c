/*
 * XREFs of TxfCreateTxfFcb @ 0x1C00FC5B0
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C00F8E70 (TxfOpenFileProcessing.c)
 *     NtfsCreateFcb @ 0x1C00FBB60 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01225E4 (TxfPrepareFileForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C0124D70 (TxfBuildNameWalkUpFunction.c)
 *     TxfSetUpNtfsPtrs @ 0x1C0136510 (TxfSetUpNtfsPtrs.c)
 *     TxfCreateBackupFile @ 0x1C01FADB4 (TxfCreateBackupFile.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C020F800 (TxfRebuildTxfStructuresForRecovery.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsFreeEresource @ 0x1C0025310 (NtfsFreeEresource.c)
 *     NtfsAllocateEresourcePriv @ 0x1C002B260 (NtfsAllocateEresourcePriv.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     TxfDeleteTxfRmcb @ 0x1C013B6B8 (TxfDeleteTxfRmcb.c)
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
  _WORD **v13; // rax
  PVOID *v14; // rsi
  __int64 v15; // rax
  PVOID v16; // rax
  _QWORD *v17; // rax
  char v18; // [rsp+20h] [rbp-58h]
  char v19; // [rsp+21h] [rbp-57h]
  _WORD *v20; // [rsp+28h] [rbp-50h]
  _WORD *Buffer; // [rsp+40h] [rbp-38h] BYREF
  char v22; // [rsp+48h] [rbp-30h]

  v18 = 0;
  v10 = 0LL;
  v11 = NewElement;
  if ( NewElement && !RtlNumberGenericTableElementsAvl((PRTL_AVL_TABLE)(a1 + 5768)) )
    return 0LL;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 5872));
  v19 = 1;
  Buffer = (_WORD *)*a3;
  v22 = 1;
  v13 = (_WORD **)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 5768), &Buffer);
  if ( v13 )
  {
    v10 = *v13;
    ++v10[8];
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*((_QWORD *)v10 + 5) + 16LL) + 5872LL));
    v19 = 0;
    if ( a5 )
    {
      if ( !*((_QWORD *)v10 + 6) )
      {
        ExAcquireResourceExclusiveLite(*((PERESOURCE *)v10 + 16), 1u);
        v18 = 1;
        if ( !*((_QWORD *)v10 + 6) )
        {
          v16 = ExAllocateFromNPagedLookasideList(&TxfFcbExtensionLookasideList);
          *((_QWORD *)v10 + 6) = v16;
          memset(v16, 0, 0x50uLL);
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
      v20 = v10;
      memset(v10, 0, 0xE8uLL);
      v10[1] = 232;
      *((_DWORD *)v10 + 1) |= 2u;
      *((_QWORD *)v10 + 6) = v10 + 76;
      *((CLFS_LSN *)v10 + 24) = CLFS_LSN_INVALID_EXT;
      v17 = (_QWORD *)(*((_QWORD *)v10 + 6) + 64LL);
      v17[1] = v17;
      *v17 = v17;
    }
    else
    {
      v10 = ExAllocateFromNPagedLookasideList(&TxfFcbLookasideList);
      v20 = v10;
      memset(v10, 0, 0x98uLL);
      v10[1] = 152;
    }
    *v10 = 1812;
    *((_QWORD *)v10 + 16) = NtfsAllocateEresourcePriv();
    *((_QWORD *)v10 + 1) = *a3;
    v10[8] = 1;
    *((_QWORD *)v10 + 9) = v10 + 32;
    *((_QWORD *)v10 + 8) = v10 + 32;
    *((_QWORD *)v10 + 11) = v10 + 40;
    *((_QWORD *)v10 + 10) = v10 + 40;
    *((_QWORD *)v10 + 13) = v10 + 48;
    *((_QWORD *)v10 + 12) = v10 + 48;
    *((CLFS_LSN *)v10 + 14) = CLFS_LSN_INVALID_EXT;
    v22 = 0;
    Buffer = v10;
    RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 5768), &Buffer, 0x10u, (PBOOLEAN)&NewElement);
    if ( a2 )
    {
      _InterlockedIncrement(a2 + 16);
      _InterlockedIncrement(a2 + 8);
      v10 = v20;
    }
    v14 = (PVOID *)(v10 + 20);
    v15 = *((_QWORD *)v10 + 5);
    if ( v15 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v15 + 32));
      if ( !_InterlockedDecrement((volatile signed __int32 *)*v14 + 16) )
        TxfDeleteTxfRmcb(*v14);
      v10 = v20;
    }
    *v14 = (PVOID)a2;
    if ( (a4 & 0x400) != 0 )
      *((_DWORD *)v10 + 1) |= 0x1000000u;
  }
  if ( v18 )
    ExReleaseResourceLite(*((PERESOURCE *)v10 + 16));
  if ( v19 )
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 5872));
  return v10;
}
