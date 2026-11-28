/*
 * XREFs of LfsPinOrMapLogRecordHeader @ 0x1C0123BAC
 * Callers:
 *     LfsFindClientNextLsn @ 0x1C0123318 (LfsFindClientNextLsn.c)
 *     LfsFindLogRecord @ 0x1C0123DC8 (LfsFindLogRecord.c)
 *     LfsReadRestartArea @ 0x1C0179210 (LfsReadRestartArea.c)
 *     LfsSearchForwardByClient @ 0x1C02580A8 (LfsSearchForwardByClient.c)
 * Callees:
 *     LfsPinOrMapData @ 0x1C0123C44 (LfsPinOrMapData.c)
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
  unsigned int v8; // ebx
  _QWORD *result; // rax
  char v10; // [rsp+20h] [rbp-38h]
  char v11; // [rsp+28h] [rbp-30h]
  unsigned __int64 v12; // [rsp+60h] [rbp+8h]
  __int64 v13; // [rsp+68h] [rbp+10h] BYREF

  v8 = a1[11] & (8 * a2);
  v12 = (unsigned __int64)(a2 << a1[30]) >> ((unsigned __int8)a1[30] - 3);
  LODWORD(v12) = a1[12] & v12;
  v11 = 0;
  v10 = 0;
  LfsPinOrMapData(a1, v12, a1[10], 0LL, v10, v11, a5, &v13, a7, a8);
  result = a6;
  *a6 = v13 + v8;
  return result;
}
