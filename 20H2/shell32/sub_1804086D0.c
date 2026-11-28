/*
 * XREFs of sub_1804086D0 @ 0x1804086D0
 * Callers:
 *     sub_1801C24D0 @ 0x1801C24D0 (sub_1801C24D0.c)
 *     sub_18031A730 @ 0x18031A730 (sub_18031A730.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180407174 @ 0x180407174 (sub_180407174.c)
 *     sub_180407370 @ 0x180407370 (sub_180407370.c)
 */

__int64 __fastcall sub_1804086D0(__int64 a1, HWND a2, __int64 a3, tagRECT *a4)
{
  __m128i v8; // [rsp+20h] [rbp-38h] BYREF

  GetClientRect(a2, a4);
  sub_180407174(a1, &v8, a3, *(_DWORD *)(a1 + 204));
  return sub_180407370(&v8, (__m128i *)a4);
}
