/*
 * XREFs of TxfWriteAddTxfFileIdLogRecord @ 0x1C010D864
 * Callers:
 *     TxfAddTxfFileId @ 0x1C010B3BC (TxfAddTxfFileId.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     TxfTransWriteLogArray @ 0x1C010D9E0 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C010EC8C (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C010EDC8 (TxfAddUnicodeStringToLogRec.c)
 */

__int64 __fastcall TxfWriteAddTxfFileIdLogRecord(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _WORD *PoolWithTag; // rdi
  __int64 v10; // rbx
  _WORD v12[2]; // [rsp+50h] [rbp-88h] BYREF
  int v13; // [rsp+54h] [rbp-84h] BYREF
  _WORD *v14; // [rsp+58h] [rbp-80h]
  __int64 v15; // [rsp+60h] [rbp-78h]
  _WORD *v16; // [rsp+68h] [rbp-70h] BYREF
  int v17; // [rsp+70h] [rbp-68h]

  v13 = 104;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x68uLL, 0x6946744Eu);
  v14 = PoolWithTag;
  memset(PoolWithTag, 0, 0x68uLL);
  v16 = PoolWithTag;
  v17 = 104;
  v12[0] = 1;
  *PoolWithTag = 1;
  *((_DWORD *)PoolWithTag + 1) = 11;
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a3 + 304);
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a3 + 8);
  *((_DWORD *)PoolWithTag + 25) |= (*(_DWORD *)(a3 + 176) >> 28) & 1;
  TxfAddFileIdentityToLogRec(
    a1,
    (unsigned int)&v16,
    (unsigned int)v12,
    (unsigned int)&v13,
    (__int64)(PoolWithTag + 40),
    a4);
  TxfAddUnicodeStringToLogRec((unsigned int)&v16, (unsigned int)v12, (unsigned int)&v13, (_DWORD)PoolWithTag + 96, a5);
  v10 = TxfTransWriteLogArray(
          a2,
          &v16,
          v12[0],
          0LL,
          a1,
          1,
          1,
          v13 & (unsigned int)-((*(_DWORD *)(a2 + 16) & 0x2000000) != 0),
          0LL);
  v15 = v10;
  ExFreePoolWithTag(PoolWithTag, 0);
  return v10;
}
