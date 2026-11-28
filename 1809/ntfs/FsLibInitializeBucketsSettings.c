/*
 * XREFs of FsLibInitializeBucketsSettings @ 0x1C0025D98
 * Callers:
 *     NtfsTelemetryReadIoPerfRegistry @ 0x1C017A54C (NtfsTelemetryReadIoPerfRegistry.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibInitializeBucketsSettings(
        __int64 *a1,
        __int16 a2,
        __int16 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8)
{
  __int64 v8; // r10
  __int64 v9; // r11
  __int64 result; // rax

  v8 = *a1;
  v9 = 5LL * (unsigned __int16)(a3 + a2 * *((_WORD *)a1 + 6));
  *(_DWORD *)(v8 + 8 * v9 + 16) = a5;
  *(_QWORD *)(v8 + 8 * v9 + 8) = a6;
  *(_DWORD *)(v8 + 8 * v9 + 20) = a7;
  result = a8;
  *(_QWORD *)(v8 + 8 * v9 + 24) = a8;
  *(_QWORD *)(v8 + 8 * v9) = a4;
  *(_WORD *)(v8 + 8 * v9 + 32) = a2;
  *(_WORD *)(v8 + 8 * v9 + 34) = a3;
  return result;
}
