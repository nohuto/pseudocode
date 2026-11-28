/*
 * XREFs of TxfNewFileCreate @ 0x1C0159F50
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C0013234 (NtfsDereferenceSharedSecurity.c)
 *     TxfCurrentWritableVersion @ 0x1C0016470 (TxfCurrentWritableVersion.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00E2170 (NtfsCacheSharedSecurityBySecurityId.c)
 *     TxfAddTxfFileIdInternal @ 0x1C010B474 (TxfAddTxfFileIdInternal.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C010D314 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfTransWriteLogArray @ 0x1C010D9E0 (TxfTransWriteLogArray.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C010E978 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C010EBE8 (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C010EC8C (TxfAddFileIdentityToLogRec.c)
 *     TxfAddLogRecAlignment @ 0x1C010EE84 (TxfAddLogRecAlignment.c)
 *     TxfGenerateTxfFileId @ 0x1C010F048 (TxfGenerateTxfFileId.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C010F348 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfWriteAttributeLogRecord @ 0x1C02330EC (TxfWriteAttributeLogRecord.c)
 */

void __fastcall TxfNewFileCreate(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        unsigned __int16 *a6,
        int a7,
        __int64 a8,
        _WORD *a9)
{
  __int64 v10; // rsi
  __int64 v11; // rbx
  unsigned __int16 *v12; // rdi
  _WORD *PoolWithTag; // r14
  __int16 v14; // ax
  __int64 v15; // rbx
  __int16 v16; // dx
  __int16 v17; // cx
  __int16 v18; // ax
  __int64 v19; // rbx
  int v20; // edi
  ULONG v21; // edx
  __int16 v22; // r8
  __int64 v23; // rcx
  _QWORD *v24; // rdi
  unsigned __int16 *v25; // rbx
  __int64 v26; // r8
  __int64 v27; // r9
  int v28; // [rsp+20h] [rbp-178h]
  int v29; // [rsp+40h] [rbp-158h]
  _WORD v30[2]; // [rsp+74h] [rbp-124h] BYREF
  int v31; // [rsp+78h] [rbp-120h] BYREF
  unsigned __int16 *v32; // [rsp+80h] [rbp-118h] BYREF
  CLFS_LSN v33; // [rsp+88h] [rbp-110h] BYREF
  unsigned __int16 *v34; // [rsp+90h] [rbp-108h]
  __int64 v35; // [rsp+98h] [rbp-100h] BYREF
  volatile signed __int32 *v36; // [rsp+A0h] [rbp-F8h] BYREF
  _WORD *v37; // [rsp+A8h] [rbp-F0h]
  _WORD *v38; // [rsp+B0h] [rbp-E8h] BYREF
  __int64 v39; // [rsp+B8h] [rbp-E0h] BYREF
  _QWORD v40[2]; // [rsp+C0h] [rbp-D8h] BYREF
  __int64 v41; // [rsp+D0h] [rbp-C8h] BYREF
  _QWORD *v42; // [rsp+D8h] [rbp-C0h]
  __int64 v43; // [rsp+E0h] [rbp-B8h]
  CLFS_WRITE_ENTRY v44[6]; // [rsp+F0h] [rbp-A8h] BYREF

  v39 = a3;
  v42 = a2;
  v34 = a6;
  v38 = a9;
  v40[0] = 0LL;
  v10 = *(_QWORD *)(a8 + 168);
  v11 = *(_QWORD *)(a1 + 392);
  v35 = v11;
  v37 = 0LL;
  v36 = 0LL;
  LOWORD(v40[0]) = 2 * *(unsigned __int8 *)(a3 + 64);
  v40[1] = a3 + 66;
  if ( a4 == 1 )
    goto LABEL_4;
  if ( a4 != 2 )
  {
    v34 = 0LL;
LABEL_4:
    v12 = (unsigned __int16 *)v40;
    goto LABEL_5;
  }
  v12 = (unsigned __int16 *)(a5 + 16);
  v34 = (unsigned __int16 *)v40;
  v11 = v35;
LABEL_5:
  v32 = v12;
  TxfGenerateTxfFileId(*(_QWORD *)(v10 + 312), &v41);
  v31 = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xC8uLL, 0x67667854u);
  v37 = PoolWithTag;
  v44[0].Buffer = PoolWithTag;
  v44[0].ByteLength = 200;
  v30[0] = 1;
  memset(PoolWithTag, 0, 0xC8uLL);
  if ( (*(_DWORD *)(v11 + 16) & 0x2000000) != 0 )
  {
    *PoolWithTag = 2;
    v14 = 2;
  }
  else
  {
    v14 = *PoolWithTag;
  }
  *PoolWithTag = v14 | 1;
  *((_DWORD *)PoolWithTag + 1) = 1;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(v10 + 8);
  v15 = v41;
  *((_QWORD *)PoolWithTag + 1) = v41;
  v16 = PoolWithTag[98];
  v17 = (*(_DWORD *)(v10 + 176) & 0x10000000) != 0;
  PoolWithTag[98] = v16 | v17;
  v18 = v16 | v17 | (a7 != 0 ? 4 : 0);
  PoolWithTag[98] = v18;
  PoolWithTag[98] = v18 | 2;
  v43 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
  *((_DWORD *)PoolWithTag + 46) = *(unsigned __int16 *)(v43 + 24);
  TxfAddFileIdentityToLogRec(a1, (int)v44, (int)v30, (int)&v31, (__int64)(PoolWithTag + 48), v42);
  *((_QWORD *)PoolWithTag + 10) = v15;
  TxfFillLogRecFileNameAttribute(
    (int)v44,
    (int)v30,
    (int)&v31,
    (__int64)(PoolWithTag + 56),
    v10,
    (__int64)v12,
    (__int64)v34,
    1);
  v19 = NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(v10 + 96), *(_DWORD *)(v10 + 272));
  v36 = (volatile signed __int32 *)v19;
  v20 = v31;
  TxfAddLogRecAlignment((__int64)v44, v30, &v31, 8u);
  *((_DWORD *)PoolWithTag + 47) = v31;
  v21 = *(_DWORD *)(v19 + 24) - 20;
  *((_DWORD *)PoolWithTag + 48) = v21;
  v22 = v30[0];
  v23 = v30[0];
  v44[v23].ByteLength = v21;
  v44[v23].Buffer = (PVOID)(v19 + 28);
  v30[0] = v22 + 1;
  v33 = TxfTransWriteLogArray(
          v35,
          v44,
          (unsigned __int16)(v22 + 1),
          0,
          a1,
          1,
          1,
          v20 & (unsigned int)-((*(_BYTE *)PoolWithTag & 2) != 0),
          0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  v37 = 0LL;
  v24 = v42;
  TxfAddTxfFileIdInternal(a1, v10, (__int64)v42, &v41, 0, (__int64)&v33, (__int64)v38);
  v25 = v32;
  TxfAllocateAndStoreNameForTxfLogging(a1, (__int64)v24, v10, v32, 0);
  if ( *(_DWORD *)(a8 + 240) == 128 && *(_WORD *)(a8 + 248) )
  {
    v33.ullOffset = TxfWriteAttributeLogRecord(a1, v10, 128, (int)a8 + 248, 0LL, 0, 1, 1, 17);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      v10,
      v26,
      v27,
      v28,
      0,
      ((*(_DWORD *)(v10 + 4) >> 20) & 1) == 0,
      (__int64 *)&v33,
      (__int64 *)&v33,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  NtfsDereferenceSharedSecurity(&v36);
  TxfInsertNamesIntoParentIsoTree(
    a1,
    *(_QWORD *)(a1 + 392),
    v10,
    (__int64)v24,
    v39 + 8,
    *(_BYTE *)(v39 + 65),
    v25,
    v34,
    v29,
    &v39,
    &v38,
    &v32,
    &v35,
    0LL);
  *(_WORD *)v39 |= 0x10u;
  if ( v38 )
    *v38 |= 0x10u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v24[64] + 64LL) + 136LL));
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 320) + 136LL), 1u);
  *(_DWORD *)(*(_QWORD *)(v10 + 320) + 20LL) = 1;
  _InterlockedOr((volatile signed __int32 *)(TxfCurrentWritableVersion(*(_QWORD *)(a8 + 512), 1, 0) + 8), 4u);
  *(_DWORD *)(*(_QWORD *)(a8 + 512) + 24LL) |= 1u;
  *(_DWORD *)(*(_QWORD *)(v10 + 320) + 4LL) |= 0x8100u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 320) + 136LL));
}
