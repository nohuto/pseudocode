/*
 * XREFs of TxfCreateTxfFcb @ 0x1C00F9E50
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C00CA800 (TxfOpenFileProcessing.c)
 *     NtfsCreateFcb @ 0x1C00F9440 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     TxfSetUpNtfsPtrs @ 0x1C01468C8 (TxfSetUpNtfsPtrs.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C014DCA0 (TxfPrepareFileForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C01505C0 (TxfBuildNameWalkUpFunction.c)
 *     TxfCreateBackupFile @ 0x1C022300C (TxfCreateBackupFile.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C0238F54 (TxfRebuildTxfStructuresForRecovery.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsFreeEresource @ 0x1C002854C (NtfsFreeEresource.c)
 *     NtfsAllocateEresourcePriv @ 0x1C002E694 (NtfsAllocateEresourcePriv.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     TxfDeleteTxfRmcb @ 0x1C014BE20 (TxfDeleteTxfRmcb.c)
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
  _QWORD *v16; // rax
  PVOID v17; // rax
  char v18; // [rsp+20h] [rbp-58h]
  char v19; // [rsp+21h] [rbp-57h]
  _WORD *v20; // [rsp+28h] [rbp-50h]
  _WORD *Buffer; // [rsp+40h] [rbp-38h] BYREF
  char v22; // [rsp+48h] [rbp-30h]

  v18 = 0;
  v10 = 0LL;
  v11 = NewElement;
  if ( NewElement && !RtlNumberGenericTableElementsAvl((PRTL_AVL_TABLE)(a1 + 6048)) )
    return 0LL;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6152));
  v19 = 1;
  Buffer = (_WORD *)*a3;
  v22 = 1;
  v13 = (_WORD **)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 6048), &Buffer);
  if ( v13 )
  {
    v10 = *v13;
    ++v10[8];
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*((_QWORD *)v10 + 5) + 16LL) + 6152LL));
    v19 = 0;
    if ( a5 )
    {
      if ( !*((_QWORD *)v10 + 6) )
      {
        ExAcquireResourceExclusiveLite(*((PERESOURCE *)v10 + 17), 1u);
        v18 = 1;
        if ( !*((_QWORD *)v10 + 6) )
        {
          v17 = ExAllocateFromNPagedLookasideList(&TxfFcbExtensionLookasideList);
          *((_QWORD *)v10 + 6) = v17;
          memset(v17, 0, 0x50uLL);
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
      memset(v10, 0, 0xF0uLL);
      v10[1] = 240;
      *((_DWORD *)v10 + 1) |= 2u;
      *((_QWORD *)v10 + 6) = v10 + 80;
      *((CLFS_LSN *)v10 + 25) = CLFS_LSN_INVALID_EXT;
      v16 = (_QWORD *)(*((_QWORD *)v10 + 6) + 64LL);
      v16[1] = v16;
      *v16 = v16;
    }
    else
    {
      v10 = ExAllocateFromNPagedLookasideList(&TxfFcbLookasideList);
      v20 = v10;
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
    v22 = 0;
    Buffer = v10;
    RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 6048), &Buffer, 0x10u, (PBOOLEAN)&NewElement);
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
    ExReleaseResourceLite(*((PERESOURCE *)v10 + 17));
  if ( v19 )
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 6152));
  return v10;
}
