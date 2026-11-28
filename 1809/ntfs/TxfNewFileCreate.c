/*
 * XREFs of TxfNewFileCreate @ 0x1C014B0BC
 * Callers:
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C0013A48 (NtfsDereferenceSharedSecurity.c)
 *     TxfCurrentWritableVersion @ 0x1C002AAA0 (TxfCurrentWritableVersion.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00C38E8 (NtfsCacheSharedSecurityBySecurityId.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C014CCF8 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfAddTxfFileIdInternal @ 0x1C014E678 (TxfAddTxfFileIdInternal.c)
 *     TxfTransWriteLogArray @ 0x1C014F004 (TxfTransWriteLogArray.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C014FF8C (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C01501F4 (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C0150298 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddLogRecAlignment @ 0x1C01504E8 (TxfAddLogRecAlignment.c)
 *     TxfGenerateTxfFileId @ 0x1C015055C (TxfGenerateTxfFileId.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfWriteAttributeLogRecord @ 0x1C022806C (TxfWriteAttributeLogRecord.c)
 */

void __fastcall TxfNewFileCreate(
        __int64 a1,
        _WORD *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int16 *a6,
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
  __int64 v20; // rbx
  int v21; // edi
  int v22; // edx
  __int16 v23; // r8
  __int64 v24; // rcx
  _WORD *v25; // rdi
  __int64 v26; // rbx
  int v27; // r8d
  int v28; // r9d
  _WORD v29[2]; // [rsp+74h] [rbp-114h] BYREF
  int v30; // [rsp+78h] [rbp-110h] BYREF
  __int16 *v31; // [rsp+80h] [rbp-108h]
  __int64 v32; // [rsp+88h] [rbp-100h] BYREF
  __int16 *v33; // [rsp+90h] [rbp-F8h]
  _WORD *v34; // [rsp+98h] [rbp-F0h]
  __int64 v35; // [rsp+A0h] [rbp-E8h]
  volatile signed __int32 *v36; // [rsp+A8h] [rbp-E0h] BYREF
  _WORD *v37; // [rsp+B0h] [rbp-D8h]
  _WORD *v38; // [rsp+B8h] [rbp-D0h]
  __int64 v39; // [rsp+C0h] [rbp-C8h] BYREF
  __int16 v40; // [rsp+C8h] [rbp-C0h] BYREF
  __int64 v41; // [rsp+D0h] [rbp-B8h]
  __int64 v42; // [rsp+D8h] [rbp-B0h]
  _WORD *v43; // [rsp+E0h] [rbp-A8h] BYREF
  _DWORD v44[22]; // [rsp+E8h] [rbp-A0h]

  v34 = a2;
  v33 = a6;
  v38 = a9;
  v11 = *(_QWORD *)(a8 + 168);
  v12 = *(_QWORD *)(a1 + 360);
  v35 = v12;
  v37 = 0LL;
  v36 = 0LL;
  v40 = 2 * *(unsigned __int8 *)(a3 + 64);
  v41 = a3 + 66;
  if ( a4 == 1 )
    goto LABEL_4;
  if ( a4 != 2 )
  {
    v33 = 0LL;
LABEL_4:
    v13 = &v40;
    goto LABEL_5;
  }
  v13 = (__int16 *)(a5 + 16);
  v33 = &v40;
  v12 = v35;
LABEL_5:
  v31 = v13;
  TxfGenerateTxfFileId(*(_QWORD *)(v11 + 312), &v39);
  v30 = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xC8uLL, 0x67667854u);
  v37 = PoolWithTag;
  v43 = PoolWithTag;
  v44[0] = 200;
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
  v16 = v39;
  *((_QWORD *)PoolWithTag + 1) = v39;
  v17 = PoolWithTag[98];
  v18 = (*(_DWORD *)(v11 + 176) & 0x10000000) != 0;
  PoolWithTag[98] = v17 | v18;
  v19 = v17 | v18 | (a7 != 0 ? 4 : 0);
  PoolWithTag[98] = v19;
  PoolWithTag[98] = v19 | 2;
  v42 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
  *((_DWORD *)PoolWithTag + 46) = *(unsigned __int16 *)(v42 + 24);
  TxfAddFileIdentityToLogRec(
    a1,
    (unsigned int)&v43,
    (unsigned int)v29,
    (unsigned int)&v30,
    (__int64)(PoolWithTag + 48),
    (__int64)v34);
  *((_QWORD *)PoolWithTag + 10) = v16;
  TxfFillLogRecFileNameAttribute(
    (unsigned int)&v43,
    (unsigned int)v29,
    (unsigned int)&v30,
    (_DWORD)PoolWithTag + 112,
    v11,
    (__int64)v13,
    (__int64)v33,
    1);
  v20 = NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(v11 + 96), *(_DWORD *)(v11 + 272));
  v36 = (volatile signed __int32 *)v20;
  v21 = v30;
  TxfAddLogRecAlignment(&v43, v29, &v30, 8LL);
  *((_DWORD *)PoolWithTag + 47) = v30;
  v22 = *(_DWORD *)(v20 + 24) - 20;
  *((_DWORD *)PoolWithTag + 48) = v22;
  v23 = v29[0];
  v24 = 2LL * v29[0];
  v44[2 * v24] = v22;
  *(_QWORD *)&v44[2 * v24 - 2] = v20 + 28;
  v29[0] = v23 + 1;
  v32 = TxfTransWriteLogArray(
          v35,
          &v43,
          (unsigned __int16)(v23 + 1),
          0LL,
          a1,
          1,
          1,
          v21 & (unsigned int)-((*(_BYTE *)PoolWithTag & 2) != 0),
          0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  v37 = 0LL;
  v25 = v34;
  TxfAddTxfFileIdInternal(a1, v11, (_DWORD)v34, (unsigned int)&v39, 0, (__int64)&v32, (__int64)v38);
  v26 = (__int64)v31;
  TxfAllocateAndStoreNameForTxfLogging(a1, (_DWORD)v25, v11, (_DWORD)v31, 0);
  if ( *(_DWORD *)(a8 + 240) == 128 && *(_WORD *)(a8 + 248) )
  {
    v32 = TxfWriteAttributeLogRecord(a1, v11, 128, (int)a8 + 248, 0LL, 0, 1, 1, 17);
    TxfUpdateTxfDataAttributeMembers(a1, v11, v27, v28);
  }
  NtfsDereferenceSharedSecurity(&v36);
  TxfInsertNamesIntoParentIsoTree(
    a1,
    *(_QWORD *)(a1 + 360),
    v11,
    (_DWORD)v25,
    a3 + 8,
    *(_BYTE *)(a3 + 65),
    v26,
    (__int64)v33);
  *v38 |= 0x10u;
  if ( v34 )
    *v34 |= 0x10u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)v25 + 64) + 64LL) + 136LL));
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 320) + 136LL), 1u);
  *(_DWORD *)(*(_QWORD *)(v11 + 320) + 20LL) = 1;
  _InterlockedOr((volatile signed __int32 *)(TxfCurrentWritableVersion(*(_QWORD *)(a8 + 512), 1, 0) + 8), 4u);
  *(_DWORD *)(*(_QWORD *)(a8 + 512) + 24LL) |= 1u;
  *(_DWORD *)(*(_QWORD *)(v11 + 320) + 4LL) |= 0x8100u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 320) + 136LL));
}
