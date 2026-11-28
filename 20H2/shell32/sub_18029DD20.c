/*
 * XREFs of sub_18029DD20 @ 0x18029DD20
 * Callers:
 *     sub_180131070 @ 0x180131070 (sub_180131070.c)
 *     sub_180131080 @ 0x180131080 (sub_180131080.c)
 *     sub_180131090 @ 0x180131090 (sub_180131090.c)
 *     sub_1801310A0 @ 0x1801310A0 (sub_1801310A0.c)
 *     sub_1801310B0 @ 0x1801310B0 (sub_1801310B0.c)
 *     sub_1801310C0 @ 0x1801310C0 (sub_1801310C0.c)
 *     sub_1801310D0 @ 0x1801310D0 (sub_1801310D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18029DB04 @ 0x18029DB04 (sub_18029DB04.c)
 */

__int64 __fastcall sub_18029DD20(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rcx
  LPVOID v7; // r8
  __int64 v8; // r8
  unsigned int v10; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v7 = CoTaskMemAlloc(0x80uLL);
  if ( v7 )
  {
    v10 = 0;
    sub_18029DB04(v6, &v10, (__int64)v7);
    *a2 = 8;
    *a3 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
