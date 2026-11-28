/*
 * XREFs of sub_1801D97F0 @ 0x1801D97F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801D8A1C @ 0x1801D8A1C (sub_1801D8A1C.c)
 *     sub_1801D9504 @ 0x1801D9504 (sub_1801D9504.c)
 */

__int64 __fastcall sub_1801D97F0(WCHAR *a1, int a2, __int64 a3, __int64 a4)
{
  LONG_PTR v7; // rax
  __int64 v8; // r9

  v7 = sub_1801D9504((HWND)a1, a2, a4);
  return sub_1801D8A1C(v7, a1, a2, v8, a4);
}
