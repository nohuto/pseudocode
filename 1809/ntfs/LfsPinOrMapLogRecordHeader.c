/*
 * XREFs of LfsPinOrMapLogRecordHeader @ 0x1C0184E84
 * Callers:
 *     LfsReadRestartArea @ 0x1C01732AC (LfsReadRestartArea.c)
 *     LfsFindClientNextLsn @ 0x1C024C888 (LfsFindClientNextLsn.c)
 *     LfsFindLogRecord @ 0x1C024C954 (LfsFindLogRecord.c)
 *     LfsSearchForwardByClient @ 0x1C024D10C (LfsSearchForwardByClient.c)
 * Callees:
 *     LfsPinOrMapData @ 0x1C015F734 (LfsPinOrMapData.c)
 */

_QWORD *__fastcall LfsPinOrMapLogRecordHeader(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _BYTE *a5,
        _QWORD *a6,
        PVOID *a7,
        _DWORD *a8)
{
  unsigned int v8; // ebx
  ULONG v9; // r8d
  _QWORD *result; // rax
  __int64 v11; // [rsp+20h] [rbp-38h]
  LARGE_INTEGER v12; // [rsp+60h] [rbp+8h]
  char *v13; // [rsp+68h] [rbp+10h] BYREF

  v8 = *(_DWORD *)(a1 + 44) & (8 * a2);
  if ( v8 < *(_DWORD *)(a1 + 80) || (v9 = *(_DWORD *)(a1 + 40), v8 + *(unsigned __int16 *)(a1 + 96) > v9) )
  {
    *a8 = 22;
    ExRaiseStatus(-1073741774);
  }
  LOBYTE(v11) = 0;
  v12.LowPart = ((unsigned __int64)(a2 << *(_DWORD *)(a1 + 120)) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3)) & *(_DWORD *)(a1 + 48);
  v12.HighPart = (unsigned __int64)(a2 << *(_DWORD *)(a1 + 120)) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3) >> 32;
  LfsPinOrMapData(a1, v12, v9, 0, v11, 0, a5, (PVOID *)&v13, a7, a8);
  result = a6;
  *a6 = &v13[v8];
  return result;
}
