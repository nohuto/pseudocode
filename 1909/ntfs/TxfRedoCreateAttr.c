/*
 * XREFs of TxfRedoCreateAttr @ 0x1C0244AFC
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C024CD04 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C01038BC (NtfsUpdateFileTimestampsForChange.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C010D314 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateReparsePointInternal @ 0x1C015813C (NtfsCreateReparsePointInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C02311F8 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C02369B4 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoCreateAttr(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4, PHANDLE FileHandle)
{
  char v9; // r13
  WCHAR *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r14
  int v13; // ecx
  unsigned __int64 v14; // rax
  __int64 v15; // rdx
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  int v18; // edx
  int v19; // ebx
  int v20; // esi
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdx
  int v24; // esi
  unsigned int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  int AllocationSize; // [rsp+20h] [rbp-188h]
  int AllocationSizea; // [rsp+20h] [rbp-188h]
  _UNICODE_STRING Destination; // [rsp+88h] [rbp-120h] BYREF
  unsigned int v32; // [rsp+98h] [rbp-110h]
  __int64 v33; // [rsp+A0h] [rbp-108h] BYREF
  __int64 v34; // [rsp+A8h] [rbp-100h] BYREF
  UNICODE_STRING Source; // [rsp+B0h] [rbp-F8h] BYREF
  const CLFS_LSN *v36; // [rsp+C0h] [rbp-E8h] BYREF
  __int64 v37; // [rsp+C8h] [rbp-E0h] BYREF
  __int64 v38; // [rsp+D0h] [rbp-D8h] BYREF
  void *v39; // [rsp+D8h] [rbp-D0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E0h] [rbp-C8h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+110h] [rbp-98h] BYREF
  __int64 v42[12]; // [rsp+120h] [rbp-88h] BYREF
  int Status; // [rsp+1C0h] [rbp+18h]

  *(_QWORD *)&Source.Length = 0LL;
  Source.Buffer = 0LL;
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  memset(v42, 0, 0x58uLL);
  v9 = 0;
  v33 = 0LL;
  v36 = 0LL;
  v34 = 0LL;
  v37 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x6Cu )
    TxfRaiseBoundsCheckFailure();
  Source.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  Source.Length = Source.MaximumLength;
  if ( Source.MaximumLength )
    v10 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  else
    v10 = 0LL;
  Source.Buffer = v10;
  if ( (int)TxfOpenFileCheckId(a1, a2, a3, (__int64 *)(a3 + 80), 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v39, &v38) >= 0 )
  {
    NtfsDecodeFileObject(a1, v38, (__int64)&v33, &v36, (__int64)&v34, (__int64)&v37, 0);
    v12 = (__int64)v36;
    if ( ClfsLsnGreater(a4, v36 + 29) )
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
        ObjectAttributes.RootDirectory = v39;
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
                   *(PVOID *)(*(_QWORD *)(v33 + 248) + 8LL));
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( Status < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 3229964LL);
          ExRaiseStatus(Status);
        }
        v24 = 1;
        NtfsAcquirePagingResourceExclusive(a1, v12, 1u);
        v25 = 0;
        v32 = 0;
        while ( v25 < 2 )
        {
          v26 = *(_QWORD *)(a1 + 8LL * v25 + 40);
          if ( !v26 || v26 == v12 )
          {
            *(_QWORD *)(a1 + 8LL * v25 + 40) = v12;
            break;
          }
          v32 = ++v25;
        }
        NtfsAcquireExclusiveFcb(a1, v12, 0LL, 0);
        if ( (*(_DWORD *)(v34 + 496) & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3229976LL);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3229976LL);
        }
        if ( !a4 || (*(_DWORD *)(v12 + 4) & 0x100000) != 0 )
          v24 = 0;
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v12,
          v27,
          v28,
          AllocationSizea,
          0,
          v24,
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
            18790,
            "Status",
            *(_DWORD *)(a3 + 100));
          v13 = *(_DWORD *)(a3 + 100);
          if ( v13 == -1073741801
            || (v14 = (unsigned int)(v13 + 1073741697), (unsigned int)v14 <= 0x22)
            && (v15 = 0x408000001LL, _bittest64(&v15, v14)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v13 == -1072037845
                 || v13 == -1073741202
                 || v13 == -1073741435
                 || v13 == -1073741496
                 || (v16 = (unsigned int)(v13 + 1073741667), (unsigned int)v16 <= 0x23)
                 && (v17 = 0x800000041LL, _bittest64(&v17, v16))
                 || (unsigned int)(v13 + 1073741811) <= 0x15 && (v18 = 2097219, _bittest(&v18, v13 + 1073741811))
                 || v13 == -2147483626
                 || v13 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3222863920LL, 3230055LL);
          ExRaiseStatus(-1072103376);
        }
        NtfsAcquireExclusiveFcb(a1, v12, 0LL, 0);
        if ( (*(_DWORD *)(v34 + 496) & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3229999LL);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3229999LL);
        }
        v19 = *(_DWORD *)(*(unsigned __int16 *)(a3 + 106) + a3);
        v20 = 1;
        v9 = 1;
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v33 + 152), 0);
        NtfsCreateReparsePointInternal(
          (_DWORD *)a1,
          v12,
          (char *)(a3 + *(unsigned __int16 *)(a3 + 106)),
          *(unsigned __int16 *)(a3 + 104),
          v19,
          1,
          (PVOID *)v42);
        if ( !a4 || (*(_DWORD *)(v12 + 4) & 0x100000) != 0 )
          v20 = 0;
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v12,
          v21,
          v22,
          AllocationSize,
          0,
          v20,
          (__int64 *)a4,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v23 = *(unsigned int *)(*(_QWORD *)(a1 + 136) + 20LL);
        if ( (int)v23 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v23, 3230035LL);
          NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), 0, 0, 3230035LL);
        }
        NtfsCheckpointCurrentTransaction(a1);
        NtfsUpdateFileTimestampsForChange(v12, v37);
      }
    }
  }
  if ( v9 )
    NtfsCleanupAttributeContext(v11, v42);
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
}
