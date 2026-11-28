/*
 * XREFs of TxfAddHardLink @ 0x1C022C01C
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00B1750 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C0103E94 (NtfsSetRenameInfo.c)
 * Callees:
 *     TxfLongAndShortFromNamePairByFlags @ 0x1C002788C (TxfLongAndShortFromNamePairByFlags.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C010D314 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfTransWriteLogArray @ 0x1C010D9E0 (TxfTransWriteLogArray.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C010EBE8 (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C010EC8C (TxfAddFileIdentityToLogRec.c)
 *     TxfAddLink @ 0x1C01119C4 (TxfAddLink.c)
 */

void __fastcall TxfAddHardLink(__int64 a1, _QWORD *a2, __int64 a3, char a4, __int64 a5, __int64 a6, int a7, __int64 a8)
{
  __int64 v11; // r13
  __int64 v12; // r11
  _WORD *PoolWithTag; // rbx
  __int16 v14; // ax
  __int16 v15; // dx
  __int16 v16; // cx
  __int16 v17; // r8
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // [rsp+20h] [rbp-128h]
  int v24; // [rsp+20h] [rbp-128h]
  _WORD v25[2]; // [rsp+70h] [rbp-D8h] BYREF
  int v26; // [rsp+74h] [rbp-D4h] BYREF
  unsigned __int16 *v27; // [rsp+78h] [rbp-D0h] BYREF
  unsigned __int16 *v28; // [rsp+80h] [rbp-C8h] BYREF
  CLFS_LSN v29; // [rsp+88h] [rbp-C0h] BYREF
  _WORD *v30; // [rsp+90h] [rbp-B8h]
  _QWORD v31[3]; // [rsp+98h] [rbp-B0h] BYREF
  CLFS_WRITE_ENTRY v32[5]; // [rsp+B0h] [rbp-98h] BYREF

  v11 = *(_QWORD *)(a1 + 392);
  v31[0] = 0LL;
  v31[1] = 0LL;
  v30 = 0LL;
  TxfLongAndShortFromNamePairByFlags(a5, a3, a6, a4, (__int64)v31, (__int64 *)&v28, (__int64 *)&v27);
  TxfAddLink(a1, a8, (__int64)a2, v12, v28, v27);
  v26 = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xC8uLL, 0x65467854u);
  v30 = PoolWithTag;
  v32[0].Buffer = PoolWithTag;
  v32[0].ByteLength = 200;
  v25[0] = 1;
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
  *((_DWORD *)PoolWithTag + 1) = 2;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a8 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a8 + 304);
  v15 = PoolWithTag[98];
  v16 = (*(_DWORD *)(a8 + 176) & 0x10000000) != 0;
  PoolWithTag[98] = v15 | v16;
  v17 = v15 | v16 | (a7 != 0 ? 4 : 0);
  PoolWithTag[98] = v17;
  v18 = *(_QWORD *)(a8 + 320);
  if ( v18 && (*(_DWORD *)(v18 + 4) & 0x100) != 0 )
    PoolWithTag[98] = v17 | 2;
  TxfAddFileIdentityToLogRec(a1, (int)v32, (int)v25, (int)&v26, (__int64)(PoolWithTag + 40), (_QWORD *)a8);
  TxfAddFileIdentityToLogRec(a1, (int)v32, (int)v25, (int)&v26, (__int64)(PoolWithTag + 48), a2);
  TxfFillLogRecFileNameAttribute(
    (int)v32,
    (int)v25,
    (int)&v26,
    (__int64)(PoolWithTag + 56),
    a8,
    (__int64)v28,
    (__int64)v27,
    a4);
  v29 = TxfTransWriteLogArray(
          v11,
          v32,
          v25[0],
          0,
          a1,
          1,
          1,
          v26 & (unsigned int)-((*(_BYTE *)PoolWithTag & 2) != 0),
          0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a2[21],
    v19,
    v20,
    v23,
    0,
    ~(*(_DWORD *)(a2[21] + 4LL) >> 20) & 2,
    0LL,
    0LL,
    (__int64 *)&v29,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a8,
    v21,
    v22,
    v24,
    0,
    (*(_DWORD *)(a8 + 4) & 0x100000) == 0,
    (__int64 *)&v29,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
}
