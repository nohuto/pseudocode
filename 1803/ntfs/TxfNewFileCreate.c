/*
 * XREFs of TxfNewFileCreate @ 0x1C013A73C
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 * Callees:
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C0023744 (RemoveReferenceSharedSecurityUnsafe.c)
 *     TxfCurrentWritableVersion @ 0x1C0024300 (TxfCurrentWritableVersion.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C011BDA4 (NtfsCacheSharedSecurityBySecurityId.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C0121680 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfAddTxfFileIdInternal @ 0x1C0122F84 (TxfAddTxfFileIdInternal.c)
 *     TxfTransWriteLogArray @ 0x1C01238E0 (TxfTransWriteLogArray.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C01247F0 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C0124A0C (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C0124AB0 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddLogRecAlignment @ 0x1C0124C9C (TxfAddLogRecAlignment.c)
 *     TxfGenerateTxfFileId @ 0x1C0124D10 (TxfGenerateTxfFileId.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01FF86C (TxfWriteAttributeLogRecord.c)
 */

void __fastcall TxfNewFileCreate(
        __int64 a1,
        _WORD *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        unsigned __int16 *a6,
        int a7,
        __int64 a8,
        _WORD *a9)
{
  __int64 v11; // rsi
  __int64 v12; // rbx
  __int16 *v13; // rdi
  _WORD *PoolWithTag; // r14
  __int16 v15; // ax
  __int64 v16; // rbx
  __int16 v17; // dx
  __int16 v18; // cx
  __int16 v19; // ax
  _DWORD *v20; // rbx
  int v21; // edi
  ULONG v22; // edx
  __int16 v23; // r8
  __int64 v24; // rcx
  _WORD *v25; // rdi
  unsigned __int16 *v26; // rbx
  int v27; // r8d
  int v28; // r9d
  CLFS_LSN v29; // [rsp+40h] [rbp-158h]
  _WORD v30[2]; // [rsp+74h] [rbp-124h] BYREF
  int v31; // [rsp+78h] [rbp-120h] BYREF
  __int16 *v32; // [rsp+80h] [rbp-118h] BYREF
  CLFS_LSN v33; // [rsp+88h] [rbp-110h] BYREF
  unsigned __int16 *v34; // [rsp+90h] [rbp-108h]
  _WORD *v35; // [rsp+98h] [rbp-100h] BYREF
  __int64 v36; // [rsp+A0h] [rbp-F8h] BYREF
  _DWORD *v37; // [rsp+A8h] [rbp-F0h] BYREF
  _WORD *v38; // [rsp+B0h] [rbp-E8h]
  _WORD *v39; // [rsp+B8h] [rbp-E0h] BYREF
  __int64 v40; // [rsp+C0h] [rbp-D8h] BYREF
  __int16 v41; // [rsp+C8h] [rbp-D0h] BYREF
  __int64 v42; // [rsp+D0h] [rbp-C8h]
  __int64 v43; // [rsp+D8h] [rbp-C0h]
  __int64 v44; // [rsp+E0h] [rbp-B8h]
  CLFS_WRITE_ENTRY v45[6]; // [rsp+F0h] [rbp-A8h] BYREF

  v35 = a2;
  v34 = a6;
  v39 = a9;
  v11 = *(_QWORD *)(a8 + 168);
  v43 = v11;
  v12 = *(_QWORD *)(a1 + 360);
  v36 = v12;
  v38 = 0LL;
  v37 = 0LL;
  v41 = 2 * *(unsigned __int8 *)(a3 + 64);
  v42 = a3 + 66;
  if ( a4 == 1 )
    goto LABEL_4;
  if ( a4 != 2 )
  {
    v34 = 0LL;
LABEL_4:
    v13 = &v41;
    goto LABEL_5;
  }
  v13 = (__int16 *)(a5 + 16);
  v34 = (unsigned __int16 *)&v41;
  v12 = v36;
LABEL_5:
  v32 = v13;
  TxfGenerateTxfFileId(*(_QWORD *)(v11 + 288), &v40);
  v31 = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xC8uLL, 0x67667854u);
  v38 = PoolWithTag;
  v45[0].Buffer = PoolWithTag;
  v45[0].ByteLength = 200;
  v30[0] = 1;
  memset(PoolWithTag, 0, 0xC8uLL);
  v15 = *PoolWithTag;
  if ( (*(_DWORD *)(v12 + 16) & 0x2000000) != 0 )
  {
    v15 |= 2u;
    *PoolWithTag = v15;
  }
  *PoolWithTag = v15 | 1;
  *((_DWORD *)PoolWithTag + 1) = 1;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(v11 + 8);
  v16 = v40;
  *((_QWORD *)PoolWithTag + 1) = v40;
  v17 = PoolWithTag[98];
  v18 = (*(_DWORD *)(v11 + 160) & 0x10000000) != 0;
  PoolWithTag[98] = v17 | v18;
  v19 = v17 | v18 | (a7 != 0 ? 4 : 0);
  PoolWithTag[98] = v19;
  PoolWithTag[98] = v19 | 2;
  v44 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
  *((_DWORD *)PoolWithTag + 46) = *(unsigned __int16 *)(v44 + 24);
  TxfAddFileIdentityToLogRec(a1, (int)v45, (int)v30, (int)&v31, (__int64)(PoolWithTag + 48), (__int64)v35);
  *((_QWORD *)PoolWithTag + 10) = v16;
  TxfFillLogRecFileNameAttribute(
    (int)v45,
    (int)v30,
    (int)&v31,
    (__int64)(PoolWithTag + 56),
    v11,
    (__int64)v13,
    (__int64)v34,
    1);
  v20 = NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(v11 + 88), *(_DWORD *)(v11 + 256));
  v37 = v20;
  v21 = v31;
  TxfAddLogRecAlignment((__int64)v45, v30, &v31, 8u);
  *((_DWORD *)PoolWithTag + 47) = v31;
  v22 = v20[6] - 20;
  *((_DWORD *)PoolWithTag + 48) = v22;
  v23 = v30[0];
  v24 = v30[0];
  v45[v24].ByteLength = v22;
  v45[v24].Buffer = v20 + 7;
  v30[0] = v23 + 1;
  v33 = TxfTransWriteLogArray(
          v36,
          v45,
          (unsigned __int16)(v23 + 1),
          0,
          a1,
          1,
          1,
          v21 & (unsigned int)-((*(_BYTE *)PoolWithTag & 2) != 0),
          0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  v38 = 0LL;
  v25 = v35;
  TxfAddTxfFileIdInternal(a1, v11, (__int64)v35, &v40, 0, (__int64)&v33, (__int64)v39);
  v26 = (unsigned __int16 *)v32;
  TxfAllocateAndStoreNameForTxfLogging(a1, (__int64)v25, v11, v32, 0);
  if ( *(_DWORD *)(a8 + 240) == 128 && *(_WORD *)(a8 + 248) )
  {
    v33.ullOffset = TxfWriteAttributeLogRecord(a1, v11, 128, (int)a8 + 248, 0LL, 0, 1, 1, 17);
    v29.ullOffset = (ULONGLONG)&v33;
    TxfUpdateTxfDataAttributeMembers(a1, v11, v27, v28);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v11 + 88) + 648LL));
  RemoveReferenceSharedSecurityUnsafe(&v37);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v11 + 88) + 648LL));
  TxfInsertNamesIntoParentIsoTree(
    a1,
    *(_QWORD *)(a1 + 360),
    v11,
    (__int64)v25,
    a3 + 8,
    *(_BYTE *)(a3 + 65),
    v26,
    v34,
    v29.ullOffset,
    &v39,
    &v35,
    &v32,
    &v36,
    0LL);
  *v39 |= 0x10u;
  if ( v35 )
    *v35 |= 0x10u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)v25 + 64) + 64LL) + 128LL));
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 304) + 128LL), 1u);
  *(_DWORD *)(*(_QWORD *)(v11 + 304) + 20LL) = 1;
  _InterlockedOr((volatile signed __int32 *)(TxfCurrentWritableVersion(*(_QWORD *)(a8 + 512), 1, 0) + 8), 4u);
  *(_DWORD *)(*(_QWORD *)(a8 + 512) + 24LL) |= 1u;
  *(_DWORD *)(*(_QWORD *)(v11 + 304) + 4LL) |= 0x8100u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 304) + 128LL));
}
