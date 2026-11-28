/*
 * XREFs of sub_180491C38 @ 0x180491C38
 * Callers:
 *     sub_1804929A0 @ 0x1804929A0 (sub_1804929A0.c)
 *     sub_1804F6444 @ 0x1804F6444 (sub_1804F6444.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18048F4A8 @ 0x18048F4A8 (sub_18048F4A8.c)
 *     sub_180495224 @ 0x180495224 (sub_180495224.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180491C38(_QWORD *a1, __int64 a2, __int64 a3, IUnknown *a4)
{
  __int64 v9[10]; // [rsp+30h] [rbp-78h] BYREF

  memset(v9, 0, 0x48uLL);
  IUnknown_Set((IUnknown **)&v9[7], a4);
  v9[1] = a3;
  a1[1] = a2;
  *a1 = v9;
  LODWORD(a4) = sub_180495224((_DWORD)a1, a3, 0, 0, 0LL, 0);
  sub_18048F4A8(v9);
  return (unsigned int)a4;
}
