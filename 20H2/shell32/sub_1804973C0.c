/*
 * XREFs of sub_1804973C0 @ 0x1804973C0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_18043F7E8 @ 0x18043F7E8 (sub_18043F7E8.c)
 */

__int64 __fastcall sub_1804973C0(__int64 a1, __int64 a2, const WCHAR *a3)
{
  sub_18043F7E8(a1, 0LL, (__int64)L"_LabelFromReg", a3, 0);
  SHChangeNotify(0x20000, 5u, (LPCVOID)(a1 + 52), (LPCVOID)(a1 + 52));
  return 0LL;
}
