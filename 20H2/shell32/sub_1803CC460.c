/*
 * XREFs of sub_1803CC460 @ 0x1803CC460
 * Callers:
 *     sub_180135060 @ 0x180135060 (sub_180135060.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803CC810 @ 0x1803CC810 (sub_1803CC810.c)
 *     sub_180408BC4 @ 0x180408BC4 (sub_180408BC4.c)
 *     sub_180408C78 @ 0x180408C78 (sub_180408C78.c)
 */

__int64 __fastcall sub_1803CC460(__int64 a1, __int64 a2, tagRECT *a3, const RECT *a4)
{
  _DWORD v8[2]; // [rsp+30h] [rbp-38h] BYREF
  tagRECT rcDst; // [rsp+38h] [rbp-30h] BYREF

  sub_1803CC810(a1, 1, 0, 0, (__int64)v8);
  rcDst = *a4;
  UnionRect(&rcDst, a3, a4);
  sub_180408BC4(*(unsigned int *)(a1 + 184), v8[0], v8[1], a3);
  sub_180408C78(a3);
  return 0LL;
}
