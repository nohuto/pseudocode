/*
 * XREFs of sub_18058394C @ 0x18058394C
 * Callers:
 *     sub_18042DE60 @ 0x18042DE60 (sub_18042DE60.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800839A0 @ 0x1800839A0 (sub_1800839A0.c)
 *     sub_1800C2C00 @ 0x1800C2C00 (sub_1800C2C00.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1805837E8 @ 0x1805837E8 (sub_1805837E8.c)
 */

__int64 __fastcall sub_18058394C(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r8
  __int128 *v4; // rdx
  int v6; // ebx
  void *v7; // rdx
  unsigned int v8; // eax
  void *v9; // rcx
  void *v11; // [rsp+48h] [rbp-28h] BYREF
  char v12; // [rsp+50h] [rbp-20h]
  LPVOID lpMem; // [rsp+58h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h]

  v2 = *(_QWORD *)(a1 + 8);
  lpMem = 0LL;
  v11 = 0LL;
  v4 = *(__int128 **)a1;
  v12 = 1;
  v6 = sub_1800839A0(a1, v4, v2, &v11);
  if ( v12 )
  {
    v7 = lpMem;
    lpMem = v11;
    if ( v7 )
      sub_1800687A0(v7);
  }
  if ( v6 >= 0 )
  {
    v8 = sub_1800C2C00(a1, 0);
    sub_1805837E8(
      a2,
      *(_QWORD *)a1,
      (__int64)lpMem,
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 176),
      *(_DWORD *)(a1 + 192),
      *(_DWORD *)(a1 + 196),
      v8);
    v6 = 0;
  }
  else
  {
    sub_18006CA9C((int)retaddr, 668, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v6);
  }
  v9 = lpMem;
  lpMem = 0LL;
  if ( v9 )
    sub_1800687A0(v9);
  return (unsigned int)v6;
}
