/*
 * XREFs of sub_1800CD6D0 @ 0x1800CD6D0
 * Callers:
 *     sub_1800CCE24 @ 0x1800CCE24 (sub_1800CCE24.c)
 *     sub_1800CF17C @ 0x1800CF17C (sub_1800CF17C.c)
 * Callees:
 *     sub_1800CD76C @ 0x1800CD76C (sub_1800CD76C.c)
 *     sub_1803F1624 @ 0x1803F1624 (sub_1803F1624.c)
 */

__int64 __fastcall sub_1800CD6D0(__int64 a1)
{
  __int64 v2; // rbx

  v2 = 1LL;
  if ( GetSystemMetrics(80) != 1 || !(unsigned __int8)sub_1800CD76C() || !(unsigned __int8)sub_1803F1624(0LL) )
    v2 = 2LL;
  SetPropW(*(HWND *)(a1 + 136), (LPCWSTR)0x464, (HANDLE)v2);
  return sub_1800CD73C(a1);
}
