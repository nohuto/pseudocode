/*
 * XREFs of LfsPinOrMapLogRecordHeader @ 0x1C018AD1C
 * Callers:
 *     LfsFindClientNextLsn @ 0x1C0178584 (LfsFindClientNextLsn.c)
 *     LfsFindLogRecord @ 0x1C0178C74 (LfsFindLogRecord.c)
 *     LfsReadRestartArea @ 0x1C018AB00 (LfsReadRestartArea.c)
 *     LfsSearchForwardByClient @ 0x1C0283D6C (LfsSearchForwardByClient.c)
 * Callees:
 *     LfsPinOrMapData @ 0x1C018C90C (LfsPinOrMapData.c)
 */

_QWORD *__fastcall LfsPinOrMapLogRecordHeader(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v9; // ecx
  unsigned int v10; // ebx
  _QWORD *result; // rax
  char v12; // [rsp+20h] [rbp-38h]
  char v13; // [rsp+28h] [rbp-30h]
  unsigned __int64 v14; // [rsp+60h] [rbp+8h]
  __int64 v15; // [rsp+68h] [rbp+10h] BYREF

  v9 = a1[30];
  v15 = 0LL;
  v14 = (unsigned __int64)(a2 << v9) >> ((unsigned __int8)v9 - 3);
  LODWORD(v14) = a1[12] & v14;
  v13 = 0;
  v12 = 0;
  v10 = a1[11] & (8 * a2);
  LfsPinOrMapData(a1, v14, a1[10], 0LL, v12, v13, a5, &v15, a7, a8);
  result = a6;
  *a6 = v15 + v10;
  return result;
}
