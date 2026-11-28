/*
 * XREFs of TxfRedoCreateAttr @ 0x1C0210144
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0217E54 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCreateReparsePointInternal @ 0x1C019A874 (NtfsCreateReparsePointInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01FE2AC (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C0202F40 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoCreateAttr(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4, HANDLE *FileHandle)
{
  WCHAR *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r15
  int v11; // ecx
  unsigned __int64 v12; // rax
  __int64 v13; // rdx
  unsigned __int64 v14; // rax
  __int64 v15; // rdx
  int v16; // edx
  int v17; // ebx
  int v18; // esi
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rdx
  int v23; // esi
  unsigned int i; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  PLARGE_INTEGER AllocationSize; // [rsp+20h] [rbp-198h]
  PLARGE_INTEGER AllocationSizea; // [rsp+20h] [rbp-198h]
  char v30; // [rsp+80h] [rbp-138h]
  _UNICODE_STRING Destination; // [rsp+88h] [rbp-130h] BYREF
  unsigned int v32; // [rsp+98h] [rbp-120h]
  const CLFS_LSN *v33; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v34; // [rsp+A8h] [rbp-110h] BYREF
  __int64 v35; // [rsp+B0h] [rbp-108h] BYREF
  __int64 v36; // [rsp+B8h] [rbp-100h] BYREF
  UNICODE_STRING Source; // [rsp+C0h] [rbp-F8h] BYREF
  int v38; // [rsp+D0h] [rbp-E8h]
  __int64 v39; // [rsp+D8h] [rbp-E0h] BYREF
  void *v40; // [rsp+E0h] [rbp-D8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E8h] [rbp-D0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+118h] [rbp-A0h] BYREF
  unsigned int *v43[12]; // [rsp+130h] [rbp-88h] BYREF
  int Status; // [rsp+1D0h] [rbp+18h]

  *(_DWORD *)&Destination.Length = 0;
  Destination.Buffer = 0LL;
  v30 = 0;
  v34 = 0LL;
  v33 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x6Cu )
    TxfRaiseBoundsCheckFailure();
  Source.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  Source.Length = Source.MaximumLength;
  if ( Source.MaximumLength )
    v8 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  else
    v8 = 0LL;
  Source.Buffer = v8;
  if ( (int)TxfOpenFileCheckId(a1, a2, a3, a3 + 80, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v40, &v39) >= 0 )
  {
    NtfsDecodeFileObject(a1, v39, (__int64)&v34, &v33, (__int64)&v35, (__int64)&v36, 0);
    v10 = (__int64)v33;
    if ( ClfsLsnGreater(a4, v33 + 28) )
    {
      if ( *(_DWORD *)(a3 + 100) == 128 )
      {
        Destination.MaximumLength = Source.MaximumLength + 2;
        Destination.Buffer = (PWCH)ExAllocatePoolWithTag(
                                     (POOL_TYPE)17,
                                     (unsigned __int16)(Source.MaximumLength + 2),
                                     0x31667854u);
        RtlAppendUnicodeToString(&Destination, L":");
        RtlAppendUnicodeStringToString(&Destination, &Source);
        memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = v40;
        ObjectAttributes.ObjectName = &Destination;
        ObjectAttributes.Attributes = 512;
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        Status = IoCreateFileSpecifyDeviceObjectHint(
                   FileHandle,
                   0xE0100u,
                   &ObjectAttributes,
                   &IoStatusBlock,
                   0LL,
                   0,
                   0,
                   3u,
                   0x200040u,
                   0LL,
                   0,
                   CreateFileTypeNone,
                   0LL,
                   0x900u,
                   *(PVOID *)(*(_QWORD *)(v34 + 240) + 8LL));
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( Status < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 3229964LL);
          ExRaiseStatus(Status);
        }
        v23 = 1;
        NtfsAcquirePagingResourceExclusive(a1, v10, 1u);
        for ( i = 0; ; ++i )
        {
          v32 = i;
          if ( i >= 2 )
            break;
          v25 = *(_QWORD *)(a1 + 8LL * i + 40);
          if ( !v25 || v25 == v10 )
          {
            *(_QWORD *)(a1 + 8LL * i + 40) = v10;
            break;
          }
        }
        NtfsAcquireExclusiveFcb(a1, v10, 0LL, 0);
        if ( (*(_DWORD *)(v35 + 496) & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3229976LL);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3229976LL);
        }
        if ( !a4 || (*(_DWORD *)(v10 + 4) & 0x100000) != 0 )
          v23 = 0;
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v10,
          v26,
          v27,
          (__int64)AllocationSizea,
          0,
          v23,
          (__int64 *)a4,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        NtfsCheckpointCurrentTransaction(a1);
      }
      else
      {
        if ( *(_DWORD *)(a3 + 100) != 192 )
        {
          DbgPrintEx(
            0x82u,
            0,
            "%s:%d -- TxF corruption detected, %s == 0x%x",
            "txftrans.c",
            18791,
            "Status",
            *(_DWORD *)(a3 + 100));
          v11 = *(_DWORD *)(a3 + 100);
          if ( v11 == -1073741801
            || (v12 = (unsigned int)(v11 + 1073741697), (unsigned int)v12 <= 0x22)
            && (v13 = 0x408000001LL, _bittest64(&v13, v12)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v11 == -1072037845
                 || v11 == -1073741202
                 || v11 == -1073741435
                 || v11 == -1073741496
                 || (v14 = (unsigned int)(v11 + 1073741667), (unsigned int)v14 <= 0x23)
                 && (v15 = 0x800000041LL, _bittest64(&v15, v14))
                 || (unsigned int)(v11 + 1073741811) <= 0x15 && (v16 = 2097219, _bittest(&v16, v11 + 1073741811))
                 || v11 == -2147483626
                 || v11 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3222863920LL, 3230056LL);
          ExRaiseStatus(-1072103376);
        }
        NtfsAcquireExclusiveFcb(a1, v10, 0LL, 0);
        if ( (*(_DWORD *)(v35 + 496) & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3229999LL);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3229999LL);
        }
        v38 = *(_DWORD *)(*(unsigned __int16 *)(a3 + 106) + a3);
        v17 = v38;
        memset(v43, 0, 0x58uLL);
        v18 = 1;
        v30 = 1;
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v34 + 152), 0);
        NtfsCreateReparsePointInternal(
          (_DWORD *)a1,
          v10,
          (void *)(a3 + *(unsigned __int16 *)(a3 + 106)),
          *(unsigned __int16 *)(a3 + 104),
          v17,
          1,
          v43);
        if ( !a4 || (*(_DWORD *)(v10 + 4) & 0x100000) != 0 )
          v18 = 0;
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v10,
          v19,
          v20,
          (__int64)AllocationSize,
          0,
          v18,
          (__int64 *)a4,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v21 = *(unsigned int *)(*(_QWORD *)(a1 + 104) + 20LL);
        if ( (int)v21 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v21, 3230035LL);
          NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 104) + 20LL), 0, 0, 3230035LL);
        }
        NtfsCheckpointCurrentTransaction(a1);
        v22 = v36;
        _InterlockedOr((volatile signed __int32 *)(v36 + 4), 0x200000u);
        if ( (v33[20].offset.idxRecord & 0x10000000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v22 + 4), 0x400000u);
      }
    }
  }
  if ( v30 )
    NtfsCleanupAttributeContext(v9, v43);
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
}
