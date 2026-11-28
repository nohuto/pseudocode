/*
 * XREFs of LfsPinOrMapLogRecordHeader @ 0x1C016703C
 * Callers:
 *     LfsReadRestartArea @ 0x1C015A164 (LfsReadRestartArea.c)
 *     LfsFindClientNextLsn @ 0x1C02231B0 (LfsFindClientNextLsn.c)
 *     LfsFindLogRecord @ 0x1C022327C (LfsFindLogRecord.c)
 *     LfsSearchForwardByClient @ 0x1C0223978 (LfsSearchForwardByClient.c)
 * Callees:
 *     LfsPinOrMapData @ 0x1C0155280 (LfsPinOrMapData.c)
 */

_QWORD *__fastcall LfsPinOrMapLogRecordHeader(
        ULONG *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _BYTE *a5,
        _QWORD *a6,
        PVOID *a7,
        _DWORD *a8)
{
  int v8; // ebx
  _QWORD *result; // rax
  __int64 v10; // [rsp+20h] [rbp-38h]
  LARGE_INTEGER v11; // [rsp+60h] [rbp+8h]
  char *v12; // [rsp+68h] [rbp+10h] BYREF

  v8 = a1[11] & (8 * a2);
  v11.QuadPart = (unsigned __int64)(a2 << a1[30]) >> ((unsigned __int8)a1[30] - 3);
  v11.LowPart &= a1[12];
  LOBYTE(v10) = 0;
  LfsPinOrMapData((__int64)a1, v11, a1[10], 0, v10, 0, a5, (PVOID *)&v12, a7, a8);
  result = a6;
  *a6 = &v12[v8];
  return result;
}
