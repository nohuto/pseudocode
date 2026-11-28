/*
 * XREFs of sub_180501F10 @ 0x180501F10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18050728C @ 0x18050728C (sub_18050728C.c)
 */

__int64 __fastcall sub_180501F10(LPVOID *a1, int a2, int a3, int a4)
{
  __int64 v4; // rsi

  v4 = (__int64)(a1 + 5);
  CoTaskMemFree(a1[5]);
  CoTaskMemFree(a1[4]);
  CoTaskMemFree(a1[3]);
  return sub_18050728C(a2, a3, a4, (int)a1 + 24, (__int64)(a1 + 4), v4);
}
