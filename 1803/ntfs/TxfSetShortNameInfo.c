/*
 * XREFs of TxfSetShortNameInfo @ 0x1C01FEB10
 * Callers:
 *     NtfsSetShortNameInfo @ 0x1C01B9328 (NtfsSetShortNameInfo.c)
 * Callees:
 *     TxfGetSnappedDupInfo @ 0x1C0023D60 (TxfGetSnappedDupInfo.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C0121680 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfTransWriteLogArray @ 0x1C01238E0 (TxfTransWriteLogArray.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C0124A0C (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C0124AB0 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C0124BE0 (TxfAddUnicodeStringToLogRec.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 */

void __fastcall TxfSetShortNameInfo(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        char a6,
        char a7,
        __int64 a8)
{
  __int64 v10; // r13
  __int16 *PoolWithTag; // rbx
  __int16 v12; // ax
  __int16 v13; // cx
  __int16 v14; // r8
  __int16 v15; // dx
  __int16 v16; // cx
  __int16 v17; // dx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned __int16 *v22; // r12
  __int64 v23; // r13
  __int64 v24; // rdx
  __int16 v25; // ax
  int v26; // r8d
  __int16 v27; // cx
  _WORD *v28; // rcx
  __int16 v29; // ax
  int v30; // edx
  __int16 v31; // ax
  __int64 v32; // [rsp+20h] [rbp-138h]
  __int64 v33; // [rsp+20h] [rbp-138h]
  __int64 v34; // [rsp+40h] [rbp-118h]
  _WORD v35[2]; // [rsp+70h] [rbp-E8h] BYREF
  int v36; // [rsp+74h] [rbp-E4h] BYREF
  int v37; // [rsp+78h] [rbp-E0h] BYREF
  int v38; // [rsp+7Ch] [rbp-DCh] BYREF
  _WORD *v39; // [rsp+80h] [rbp-D8h] BYREF
  __int64 SnappedDupInfo; // [rsp+88h] [rbp-D0h] BYREF
  unsigned __int16 *v41; // [rsp+90h] [rbp-C8h]
  unsigned __int16 *v42; // [rsp+98h] [rbp-C0h]
  CLFS_LSN v43; // [rsp+A0h] [rbp-B8h] BYREF
  _QWORD v44[3]; // [rsp+A8h] [rbp-B0h] BYREF
  CLFS_WRITE_ENTRY v45[5]; // [rsp+C0h] [rbp-98h] BYREF

  v42 = a4;
  v41 = a3;
  v10 = *(_QWORD *)(a1 + 360);
  SnappedDupInfo = TxfGetSnappedDupInfo(a8);
  v44[0] = 0LL;
  v36 = 180;
  PoolWithTag = (__int16 *)ExAllocatePoolWithTag((POOL_TYPE)17, 0xB4uLL, 0x66667854u);
  v44[1] = PoolWithTag;
  v45[0].Buffer = PoolWithTag;
  v45[0].ByteLength = 180;
  v35[0] = 1;
  memset(PoolWithTag, 0, 0xB4uLL);
  v12 = *PoolWithTag;
  if ( (*(_DWORD *)(v10 + 16) & 0x2000000) != 0 )
  {
    v12 |= 2u;
    *PoolWithTag = v12;
  }
  *PoolWithTag = v12 | 1;
  *((_DWORD *)PoolWithTag + 1) = 5;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a8 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a8 + 296);
  v13 = PoolWithTag[86];
  v14 = (*(_DWORD *)(a8 + 160) & 0x10000000) != 0;
  PoolWithTag[86] = v14 | v13;
  v15 = v14 | v13 | (a7 != 0 ? 4 : 0);
  PoolWithTag[86] = v15;
  v16 = v15 | (a5 != 0LL ? 0x10 : 0);
  PoolWithTag[86] = v16;
  v17 = v16 | *(_WORD *)(a8 + 4) & 0x20;
  PoolWithTag[86] = v17;
  PoolWithTag[86] = v17 | (v42 == 0LL ? 0x80 : 0);
  TxfAddFileIdentityToLogRec(a1, (int)v45, (int)v35, (int)&v36, (__int64)(PoolWithTag + 40), a2);
  TxfFillLogRecFileNameAttribute(
    (int)v45,
    (int)v35,
    (int)&v36,
    (__int64)(PoolWithTag + 48),
    a8,
    (__int64)v41,
    (__int64)v42,
    v42 != 0LL);
  if ( a5 )
    TxfAddUnicodeStringToLogRec((__int64)v45, v35, &v36, PoolWithTag + 84, a5);
  *((_BYTE *)PoolWithTag + 174) = a6;
  v43 = TxfTransWriteLogArray(
          v10,
          v45,
          v35[0],
          0,
          a1,
          1,
          1,
          v36 & (unsigned int)-((*(_BYTE *)PoolWithTag & 2) != 0),
          0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    *(_QWORD *)(a2 + 168),
    v18,
    v19,
    v32,
    0,
    ~(*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) >> 20) & 2,
    0LL,
    0LL,
    (__int64 *)&v43,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a8,
    v20,
    v21,
    v33,
    0,
    (*(_DWORD *)(a8 + 4) & 0x100000) == 0,
    (__int64 *)&v43,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( a5 )
  {
    v22 = v41;
    v23 = SnappedDupInfo;
    TxfInsertNamesIntoParentIsoTree(
      a1,
      *(_QWORD *)(a1 + 360),
      a8,
      a2,
      SnappedDupInfo,
      a6,
      v41,
      a5,
      v34,
      v44,
      &v39,
      &v37,
      &v38,
      0LL);
    v24 = v44[0];
    v25 = *(_WORD *)v44[0] & 3;
    if ( v25 != 2 )
    {
      if ( v25 == 1 )
        v24 = *(_QWORD *)(v44[0] + 8LL);
      else
        v24 = 0LL;
    }
    v26 = v37;
    if ( v37 || (*(_BYTE *)v24 & 0x20) != 0 )
    {
      v27 = *(_WORD *)v24 | 0x20;
      *(_WORD *)v24 = v27;
      if ( v26 )
      {
        v27 |= 0x10u;
        *(_WORD *)v24 = v27;
      }
      if ( (v27 & 0x80u) == 0 )
      {
        *(_QWORD *)(v24 + 36) = *(_QWORD *)(a8 + 8);
        *(_QWORD *)(v24 + 16) = *(_QWORD *)(a8 + 8);
        *(_WORD *)v24 = v27 | 0x80;
      }
    }
    if ( v38 || (*(_BYTE *)v39 & 0x20) != 0 )
      *v39 |= 0xE0u;
    *v39 &= ~0x10u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 128LL));
  }
  else
  {
    v22 = v41;
    v23 = SnappedDupInfo;
  }
  if ( v42 )
  {
    TxfInsertNamesIntoParentIsoTree(
      a1,
      *(_QWORD *)(a1 + 360),
      a8,
      a2,
      v23,
      a6,
      v22,
      v42,
      v34,
      &SnappedDupInfo,
      &v39,
      &v37,
      &v38,
      0LL);
    v28 = (_WORD *)SnappedDupInfo;
    v29 = *(_WORD *)SnappedDupInfo & 3;
    if ( v29 != 2 )
    {
      if ( v29 == 1 )
        v28 = *(_WORD **)(SnappedDupInfo + 8);
      else
        v28 = 0LL;
    }
    v30 = v37;
    if ( v37 || (*(_BYTE *)v28 & 0x20) != 0 )
    {
      v31 = *v28 | 0x20;
      *v28 = v31;
      if ( v30 )
        *v28 = v31 | 0x10;
    }
    *v39 |= 0x10u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 128LL));
  }
}
