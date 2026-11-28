/*
 * XREFs of TxfRedoCreateAttr @ 0x1C026F1B4
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C02773E0 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0017BB8 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0024160 (NtfsDecodeFileObject.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C011BBF0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C017ED20 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCreateReparsePointInternal @ 0x1C01EF06C (NtfsCreateReparsePointInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C025B908 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C0261144 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoCreateAttr(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4, PHANDLE FileHandle)
{
  char v9; // r13
  WCHAR *v10; // rax
  int v11; // eax
  __int64 v12; // rcx
  BOOLEAN v13; // bl
  __int64 v14; // r14
  int v15; // ecx
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  unsigned __int64 v18; // rax
  __int64 v19; // rdx
  int v20; // edx
  int v21; // ebx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r15
  int v27; // esi
  unsigned int i; // eax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  PLARGE_INTEGER AllocationSize; // [rsp+20h] [rbp-188h]
  PLARGE_INTEGER AllocationSizea; // [rsp+20h] [rbp-188h]
  _UNICODE_STRING Destination; // [rsp+88h] [rbp-120h] BYREF
  __int64 v35; // [rsp+98h] [rbp-110h] BYREF
  __int64 v36; // [rsp+A0h] [rbp-108h] BYREF
  __int64 v37; // [rsp+A8h] [rbp-100h] BYREF
  const CLFS_LSN *v38; // [rsp+B0h] [rbp-F8h] BYREF
  __int64 v39; // [rsp+B8h] [rbp-F0h] BYREF
  void *v40; // [rsp+C0h] [rbp-E8h] BYREF
  UNICODE_STRING Source; // [rsp+C8h] [rbp-E0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-D0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+108h] [rbp-A0h] BYREF
  __int64 v44[12]; // [rsp+120h] [rbp-88h] BYREF
  int Status; // [rsp+1C0h] [rbp+18h]

  Source = 0LL;
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  v40 = 0LL;
  v37 = 0LL;
  memset(v44, 0, 0x58uLL);
  v9 = 0;
  v35 = 0LL;
  v38 = 0LL;
  v36 = 0LL;
  v39 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x6Cu )
    TxfRaiseBoundsCheckFailure();
  Source.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  Source.Length = Source.MaximumLength;
  if ( Source.MaximumLength )
    v10 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  else
    v10 = 0LL;
  Source.Buffer = v10;
  v11 = TxfOpenFileCheckId(a1, a2, a3, (__int64 *)(a3 + 80), 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v40, &v37);
  v13 = 0;
  if ( v11 < 0 )
    goto LABEL_81;
  NtfsDecodeFileObject(a1, v37, (__int64)&v35, &v38, (__int64)&v36, (__int64)&v39, 0);
  v14 = (__int64)v38;
  if ( !ClfsLsnGreater(a4, v38 + 29) )
    goto LABEL_81;
  if ( *(_DWORD *)(a3 + 100) != 128 )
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
      v15 = *(_DWORD *)(a3 + 100);
      if ( v15 == -1073741801
        || (v16 = (unsigned int)(v15 + 1073741697), (unsigned int)v16 <= 0x22)
        && (v17 = 0x408000001LL, _bittest64(&v17, v16)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v15 == -1072037845
             || v15 == -1073741202
             || v15 == -1073741435
             || v15 == -1073741496
             || (v18 = (unsigned int)(v15 + 1073741667), (unsigned int)v18 <= 0x23)
             && (v19 = 0x800000041LL, _bittest64(&v19, v18))
             || (unsigned int)(v15 + 1073741811) <= 0x15 && (v20 = 2097219, _bittest(&v20, v15 + 1073741811))
             || v15 == -2147483626
             || v15 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863920LL, 3230079LL);
      ExRaiseStatus(-1072103376);
    }
    NtfsAcquireExclusiveFcb(a1, v14, 0LL, 0);
    if ( (*(_DWORD *)(v36 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3230023LL);
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3230023LL);
    }
    v21 = *(_DWORD *)(*(unsigned __int16 *)(a3 + 106) + a3);
    v9 = 1;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v35 + 152), 0);
    NtfsCreateReparsePointInternal(
      (_DWORD *)a1,
      v14,
      (void *)(a3 + *(unsigned __int16 *)(a3 + 106)),
      *(unsigned __int16 *)(a3 + 104),
      v21,
      1,
      (PVOID *)v44);
    if ( !a4 || (v24 = 1, (*(_DWORD *)(v14 + 4) & 0x100000) != 0) )
      v24 = 0;
    TxfUpdateTxfDataAttributeMembers(
      a1,
      v14,
      v22,
      v23,
      (__int64)AllocationSize,
      0,
      v24,
      (__int64 *)a4,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v25 = *(unsigned int *)(*(_QWORD *)(a1 + 136) + 20LL);
    if ( (int)v25 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v25 < 0xFFFFFFED
        && (_DWORD)v25 != -1073741802
        && (unsigned int)(v25 + 2147483643) > 1
        && (_DWORD)v25 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v25, 3230059LL);
      }
      NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), 0, 0, 3230059LL);
    }
    NtfsCheckpointCurrentTransaction(a1);
    NtfsUpdateFileTimestampsForChange(v14, v39);
    goto LABEL_81;
  }
  Destination.MaximumLength = Source.MaximumLength + 2;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag(
                               (POOL_TYPE)(PoolType | 0x10),
                               (unsigned __int16)(Source.MaximumLength + 2),
                               0x31667854u);
  RtlAppendUnicodeToString(&Destination, L":");
  RtlAppendUnicodeStringToString(&Destination, &Source);
  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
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
             *(PVOID *)(*(_QWORD *)(v35 + 248) + 8LL));
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( Status < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)Status < 0xFFFFFFED
      && Status != -1073741802
      && (unsigned int)(Status + 2147483643) > 1
      && Status != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 3229988LL);
    }
    ExRaiseStatus(Status);
  }
  v26 = 0LL;
  if ( *(_WORD *)v14 == 1794 )
  {
    v26 = v14;
  }
  else if ( *(_QWORD *)(v14 + 16) )
  {
    v26 = *(_QWORD *)(v14 + 168);
  }
  v27 = 1;
  while ( 1 )
  {
    if ( (*(_DWORD *)(v26 + 16) & 0x200) != 0
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v26 + 96) + 2168LL)) )
    {
      if ( v13 )
        ExReleaseResourceLite(*(PERESOURCE *)(v26 + 112));
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v26 + 96) + 9712LL), Executive, 0, 0, 0LL);
      goto LABEL_65;
    }
    if ( v13 )
      break;
LABEL_65:
    v13 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v26 + 112), 1u);
    if ( !v13 )
      goto LABEL_73;
  }
  for ( i = 0; i < 2; ++i )
  {
    v29 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v29 || v29 == v14 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v14;
      break;
    }
  }
LABEL_73:
  NtfsAcquireExclusiveFcb(a1, v14, 0LL, 0);
  if ( (*(_DWORD *)(v36 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3230000LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3230000LL);
  }
  if ( !a4 || (*(_DWORD *)(v14 + 4) & 0x100000) != 0 )
    v27 = 0;
  TxfUpdateTxfDataAttributeMembers(
    a1,
    v14,
    v30,
    v31,
    (__int64)AllocationSizea,
    0,
    v27,
    (__int64 *)a4,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsCheckpointCurrentTransaction(a1);
LABEL_81:
  if ( v9 )
    NtfsCleanupAttributeContext(v12, v44);
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
}
