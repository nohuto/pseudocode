/*
 * XREFs of TxfCreateTxfFcb @ 0x1C0139ED0
 * Callers:
 *     NtfsCreateFcb @ 0x1C01393E0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C013AFE0 (NtfsCreateScb.c)
 *     TxfOpenFileProcessing @ 0x1C01414E0 (TxfOpenFileProcessing.c)
 *     TxfSetUpNtfsPtrs @ 0x1C0174064 (TxfSetUpNtfsPtrs.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0179B28 (TxfPrepareFileForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C017C3C0 (TxfBuildNameWalkUpFunction.c)
 *     TxfCreateBackupFile @ 0x1C0259448 (TxfCreateBackupFile.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C026FA38 (TxfRebuildTxfStructuresForRecovery.c)
 * Callees:
 *     NtfsAllocateEresourcePriv @ 0x1C0001CE0 (NtfsAllocateEresourcePriv.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0008DD4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000A278 (ExFreeToNPagedLookasideList.c)
 *     NtfsFreeEresource @ 0x1C00257A0 (NtfsFreeEresource.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     TxfDeleteTxfRmcb @ 0x1C0178EFC (TxfDeleteTxfRmcb.c)
 */

_WORD *__fastcall TxfCreateTxfFcb(__int64 a1, volatile signed __int32 *a2, _QWORD *a3, __int16 a4, int a5, int a6)
{
  _WORD *v10; // rdi
  _WORD **v12; // rax
  PVOID *v13; // rsi
  __int64 v14; // rax
  _QWORD *v15; // rax
  PVOID v16; // rax
  char v17; // [rsp+20h] [rbp-58h]
  char v18; // [rsp+21h] [rbp-57h]
  BOOLEAN NewElement[3]; // [rsp+25h] [rbp-53h] BYREF
  _WORD *v20; // [rsp+28h] [rbp-50h]
  PVOID inserted; // [rsp+38h] [rbp-40h]
  __int128 Buffer; // [rsp+40h] [rbp-38h] BYREF

  v17 = 0;
  Buffer = 0LL;
  v10 = 0LL;
  inserted = 0LL;
  NewElement[0] = 0;
  v20 = 0LL;
  if ( a6 && !RtlNumberGenericTableElementsAvl((PRTL_AVL_TABLE)(a1 + 6120)) )
    return 0LL;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6224));
  v18 = 1;
  *(_QWORD *)&Buffer = *a3;
  BYTE8(Buffer) = 1;
  v12 = (_WORD **)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 6120), &Buffer);
  inserted = v12;
  if ( v12 )
  {
    v10 = *v12;
    v20 = v10;
    ++v10[8];
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*((_QWORD *)v10 + 5) + 16LL) + 6224LL));
    v18 = 0;
    if ( a5 )
    {
      if ( !*((_QWORD *)v10 + 6) )
      {
        ExAcquireResourceExclusiveLite(*((PERESOURCE *)v10 + 17), 1u);
        v17 = 1;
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
  else if ( !a6 )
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
      v15 = (_QWORD *)(*((_QWORD *)v10 + 6) + 64LL);
      v15[1] = v15;
      *v15 = v15;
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
    BYTE8(Buffer) = 0;
    *(_QWORD *)&Buffer = v10;
    inserted = RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 6120), &Buffer, 0x10u, NewElement);
    if ( a2 )
    {
      _InterlockedIncrement(a2 + 16);
      _InterlockedIncrement(a2 + 8);
      v10 = v20;
    }
    v13 = (PVOID *)(v10 + 20);
    v14 = *((_QWORD *)v10 + 5);
    if ( v14 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v14 + 32));
      if ( !_InterlockedDecrement((volatile signed __int32 *)*v13 + 16) )
        TxfDeleteTxfRmcb(*v13);
      v10 = v20;
    }
    *v13 = (PVOID)a2;
    if ( (a4 & 0x400) != 0 )
      *((_DWORD *)v10 + 1) |= 0x1000000u;
  }
  if ( v17 )
    ExReleaseResourceLite(*((PERESOURCE *)v10 + 17));
  if ( v18 )
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 6224));
  return v10;
}
