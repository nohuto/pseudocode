/*
 * XREFs of TxfNewFileCreate @ 0x1C01627B0
 * Callers:
 *     NtfsCreateNewFile @ 0x1C0149AF0 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C00130E8 (NtfsDereferenceSharedSecurity.c)
 *     TxfCurrentWritableVersion @ 0x1C002A60C (TxfCurrentWritableVersion.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00D9658 (NtfsCacheSharedSecurityBySecurityId.c)
 *     TxfAddTxfFileIdInternal @ 0x1C0163EB8 (TxfAddTxfFileIdInternal.c)
 *     TxfTransWriteLogArray @ 0x1C0164810 (TxfTransWriteLogArray.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C0165780 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C01659B0 (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C0165A58 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddLogRecAlignment @ 0x1C0165C4C (TxfAddLogRecAlignment.c)
 *     TxfGenerateTxfFileId @ 0x1C0165CC0 (TxfGenerateTxfFileId.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C0166A9C (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C017ED20 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfWriteAttributeLogRecord @ 0x1C025D928 (TxfWriteAttributeLogRecord.c)
 */

void __fastcall TxfNewFileCreate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int128 *a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v11; // rsi
  __int64 v12; // rbx
  __int128 *v13; // rdi
  _WORD *PoolWithTag; // r14
  __int16 v15; // ax
  __int64 v16; // rbx
  __int16 v17; // cx
  __int64 v18; // rbx
  int v19; // edi
  int v20; // edx
  __int16 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rdi
  __int64 v24; // rbx
  int v25; // r8d
  int v26; // r9d
  int v27; // [rsp+20h] [rbp-178h]
  int v28; // [rsp+40h] [rbp-158h]
  _WORD v29[2]; // [rsp+74h] [rbp-124h] BYREF
  int v30; // [rsp+78h] [rbp-120h] BYREF
  __int128 *v31; // [rsp+80h] [rbp-118h] BYREF
  __int64 v32; // [rsp+88h] [rbp-110h] BYREF
  __int128 *v33; // [rsp+90h] [rbp-108h]
  __int64 v34; // [rsp+98h] [rbp-100h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-F8h] BYREF
  volatile signed __int32 *v36; // [rsp+A8h] [rbp-F0h] BYREF
  _WORD *v37; // [rsp+B0h] [rbp-E8h]
  __int64 v38; // [rsp+B8h] [rbp-E0h]
  _WORD *v39; // [rsp+C0h] [rbp-D8h] BYREF
  _WORD *v40; // [rsp+C8h] [rbp-D0h] BYREF
  __int128 v41; // [rsp+D0h] [rbp-C8h] BYREF
  __int64 v42; // [rsp+E0h] [rbp-B8h]
  __int64 v43; // [rsp+E8h] [rbp-B0h]
  _WORD *v44; // [rsp+F0h] [rbp-A8h] BYREF
  _DWORD v45[22]; // [rsp+F8h] [rbp-A0h]

  v38 = a2;
  v33 = a6;
  v42 = a9;
  v41 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v11 = *(_QWORD *)(a8 + 168);
  v12 = *(_QWORD *)(a1 + 392);
  v34 = v12;
  v35 = 0LL;
  v37 = 0LL;
  v36 = 0LL;
  LOWORD(v41) = 2 * *(unsigned __int8 *)(a3 + 64);
  *((_QWORD *)&v41 + 1) = a3 + 66;
  if ( a4 == 1 )
    goto LABEL_4;
  if ( a4 != 2 )
  {
    v33 = 0LL;
LABEL_4:
    v13 = &v41;
    goto LABEL_5;
  }
  v13 = (__int128 *)(a5 + 16);
  v33 = &v41;
  v12 = v34;
LABEL_5:
  v31 = v13;
  TxfGenerateTxfFileId(*(_QWORD *)(v11 + 312), &v35);
  v30 = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xC8uLL, 0x67667854u);
  v37 = PoolWithTag;
  v44 = PoolWithTag;
  v45[0] = 200;
  v29[0] = 1;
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
  v16 = v35;
  *((_QWORD *)PoolWithTag + 1) = v35;
  PoolWithTag[98] |= (*(_DWORD *)(v11 + 176) & 0x10000000) != 0;
  v17 = PoolWithTag[98] | (a7 != 0 ? 4 : 0);
  PoolWithTag[98] = v17;
  PoolWithTag[98] = v17 | 2;
  v43 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
  *((_DWORD *)PoolWithTag + 46) = *(unsigned __int16 *)(v43 + 24);
  TxfAddFileIdentityToLogRec(
    a1,
    (unsigned int)&v44,
    (unsigned int)v29,
    (unsigned int)&v30,
    (__int64)(PoolWithTag + 48),
    v38);
  *((_QWORD *)PoolWithTag + 10) = v16;
  TxfFillLogRecFileNameAttribute(
    (unsigned int)&v44,
    (unsigned int)v29,
    (unsigned int)&v30,
    (_DWORD)PoolWithTag + 112,
    v11,
    (__int64)v13,
    (__int64)v33,
    1);
  v18 = NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(v11 + 96), *(_DWORD *)(v11 + 272));
  v36 = (volatile signed __int32 *)v18;
  v19 = v30;
  TxfAddLogRecAlignment(&v44, v29, &v30, 8LL);
  *((_DWORD *)PoolWithTag + 47) = v30;
  v20 = *(_DWORD *)(v18 + 24) - 20;
  *((_DWORD *)PoolWithTag + 48) = v20;
  v21 = v29[0];
  v22 = 2LL * v29[0];
  v45[2 * v22] = v20;
  *(_QWORD *)&v45[2 * v22 - 2] = v18 + 28;
  v29[0] = v21 + 1;
  v32 = TxfTransWriteLogArray(
          v34,
          (unsigned int)&v44,
          (unsigned __int16)(v21 + 1),
          0,
          a1,
          1,
          1,
          v19 & (unsigned int)-((*(_BYTE *)PoolWithTag & 2) != 0),
          0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  v37 = 0LL;
  v23 = v38;
  TxfAddTxfFileIdInternal(a1, v11, v38, (unsigned int)&v35, 0, (__int64)&v32, v42);
  v24 = (__int64)v31;
  TxfAllocateAndStoreNameForTxfLogging(a1, v23, v11, (_DWORD)v31, 0);
  if ( *(_DWORD *)(a8 + 240) == 128 && *(_WORD *)(a8 + 248) )
  {
    v32 = TxfWriteAttributeLogRecord(a1, v11, 128, (int)a8 + 248, 0LL, 0, 1, 1, 17);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      v11,
      v25,
      v26,
      v27,
      0,
      (*(_DWORD *)(v11 + 4) & 0x100000) == 0,
      (__int64)&v32,
      (__int64)&v32,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  NtfsDereferenceSharedSecurity(&v36);
  TxfInsertNamesIntoParentIsoTree(
    a1,
    *(_QWORD *)(a1 + 392),
    v11,
    v23,
    a3 + 8,
    *(_BYTE *)(a3 + 65),
    v24,
    (__int64)v33,
    v28,
    (__int64)&v39,
    (__int64)&v40,
    (__int64)&v31,
    (__int64)&v34,
    0LL);
  *v39 |= 0x10u;
  if ( v40 )
    *v40 |= 0x10u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v23 + 512) + 64LL) + 136LL));
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 320) + 136LL), 1u);
  *(_DWORD *)(*(_QWORD *)(v11 + 320) + 20LL) = 1;
  _InterlockedOr((volatile signed __int32 *)(TxfCurrentWritableVersion(*(_QWORD *)(a8 + 512), 1, 0) + 8), 4u);
  *(_DWORD *)(*(_QWORD *)(a8 + 512) + 24LL) |= 1u;
  *(_DWORD *)(*(_QWORD *)(v11 + 320) + 4LL) |= 0x8100u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 320) + 136LL));
}
