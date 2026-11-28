/*
 * XREFs of TxfRedoCreateAttr @ 0x1C0239904
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0241998 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00EDD7C (NtfsUpdateFileTimestampsForChange.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCreateReparsePointInternal @ 0x1C01B59C4 (NtfsCreateReparsePointInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C022670C (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C022B93C (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoCreateAttr(__int64 a1, _QWORD *a2, __int64 a3, CLFS_LSN *a4, HANDLE *FileHandle)
{
  char v8; // r13
  WCHAR *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r14
  int v12; // ecx
  unsigned __int64 v13; // rax
  __int64 v14; // rdx
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // edx
  int v18; // ebx
  int v19; // esi
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  int v23; // esi
  unsigned int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  PLARGE_INTEGER AllocationSize; // [rsp+20h] [rbp-188h]
  PLARGE_INTEGER AllocationSizea; // [rsp+20h] [rbp-188h]
  _UNICODE_STRING Destination; // [rsp+88h] [rbp-120h] BYREF
  unsigned int v31; // [rsp+98h] [rbp-110h]
  __int64 v32; // [rsp+A0h] [rbp-108h] BYREF
  __int64 v33; // [rsp+A8h] [rbp-100h] BYREF
  const CLFS_LSN *v34; // [rsp+B0h] [rbp-F8h] BYREF
  __int64 v35; // [rsp+B8h] [rbp-F0h] BYREF
  UNICODE_STRING Source; // [rsp+C0h] [rbp-E8h] BYREF
  __int64 v37; // [rsp+D0h] [rbp-D8h] BYREF
  void *v38; // [rsp+D8h] [rbp-D0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E0h] [rbp-C8h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+110h] [rbp-98h] BYREF
  PVOID v41[12]; // [rsp+120h] [rbp-88h] BYREF
  int Status; // [rsp+1C0h] [rbp+18h]

  *(_DWORD *)&Destination.Length = 0;
  Destination.Buffer = 0LL;
  v8 = 0;
  v32 = 0LL;
  v34 = 0LL;
  v33 = 0LL;
  v35 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x6Cu )
    TxfRaiseBoundsCheckFailure();
  Source.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  Source.Length = Source.MaximumLength;
  if ( Source.MaximumLength )
    v9 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  else
    v9 = 0LL;
  Source.Buffer = v9;
  if ( (int)TxfOpenFileCheckId(a1, a2, a3, (__int64 *)(a3 + 80), 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v38, &v37) >= 0 )
  {
    NtfsDecodeFileObject(a1, v37, (__int64)&v32, &v34, (__int64)&v33, (__int64)&v35, 0);
    v11 = (__int64)v34;
    if ( ClfsLsnGreater(a4, v34 + 30) )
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
        ObjectAttributes.RootDirectory = v38;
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
                   *(PVOID *)(*(_QWORD *)(v32 + 240) + 8LL));
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( Status < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 3229988LL);
          ExRaiseStatus(Status);
        }
        v23 = 1;
        NtfsAcquirePagingResourceExclusive(a1, v11, 1u);
        v24 = 0;
        v31 = 0;
        while ( v24 < 2 )
        {
          v25 = *(_QWORD *)(a1 + 8LL * v24 + 40);
          if ( !v25 || v25 == v11 )
          {
            *(_QWORD *)(a1 + 8LL * v24 + 40) = v11;
            break;
          }
          v31 = ++v24;
        }
        NtfsAcquireExclusiveFcb(a1, v11, 0LL, 0);
        if ( (*(_DWORD *)(v33 + 496) & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3230000LL);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3230000LL);
        }
        if ( !a4 || (*(_DWORD *)(v11 + 4) & 0x100000) != 0 )
          v23 = 0;
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v11,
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
            18814,
            "Status",
            *(_DWORD *)(a3 + 100));
          v12 = *(_DWORD *)(a3 + 100);
          if ( v12 == -1073741801
            || (v13 = (unsigned int)(v12 + 1073741697), (unsigned int)v13 <= 0x22)
            && (v14 = 0x408000001LL, _bittest64(&v14, v13)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v12 == -1072037845
                 || v12 == -1073741202
                 || v12 == -1073741435
                 || v12 == -1073741496
                 || (v15 = (unsigned int)(v12 + 1073741667), (unsigned int)v15 <= 0x23)
                 && (v16 = 0x800000041LL, _bittest64(&v16, v15))
                 || (unsigned int)(v12 + 1073741811) <= 0x15 && (v17 = 2097219, _bittest(&v17, v12 + 1073741811))
                 || v12 == -2147483626
                 || v12 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3222863920LL, 3230079LL);
          ExRaiseStatus(-1072103376);
        }
        NtfsAcquireExclusiveFcb(a1, v11, 0LL, 0);
        if ( (*(_DWORD *)(v33 + 496) & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3230023LL);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3230023LL);
        }
        v18 = *(_DWORD *)(*(unsigned __int16 *)(a3 + 106) + a3);
        memset(v41, 0, 0x58uLL);
        v19 = 1;
        v8 = 1;
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v32 + 152), 0);
        NtfsCreateReparsePointInternal(
          a1,
          v11,
          (char *)(a3 + *(unsigned __int16 *)(a3 + 106)),
          *(unsigned __int16 *)(a3 + 104),
          v18,
          1,
          v41);
        if ( !a4 || (*(_DWORD *)(v11 + 4) & 0x100000) != 0 )
          v19 = 0;
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v11,
          v20,
          v21,
          (__int64)AllocationSize,
          0,
          v19,
          (__int64 *)a4,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v22 = *(unsigned int *)(*(_QWORD *)(a1 + 104) + 16LL);
        if ( (int)v22 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v22, 3230059LL);
          NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL), 0, 0, 3230059LL);
        }
        NtfsCheckpointCurrentTransaction(a1);
        NtfsUpdateFileTimestampsForChange(v11, v35);
      }
    }
  }
  if ( v8 )
    NtfsCleanupAttributeContext(v10, v41);
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
}
