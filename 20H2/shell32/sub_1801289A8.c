/*
 * XREFs of sub_1801289A8 @ 0x1801289A8
 * Callers:
 *     sub_18006D294 @ 0x18006D294 (sub_18006D294.c)
 * Callees:
 *     sub_180068758 @ 0x180068758 (sub_180068758.c)
 *     sub_180068AB4 @ 0x180068AB4 (sub_180068AB4.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180127C30 @ 0x180127C30 (sub_180127C30.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801289A8(__int64 *a1)
{
  bool v2; // bl
  void *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  void *v6; // rcx
  __int64 v8[2]; // [rsp+20h] [rbp-40h] BYREF
  void **v9; // [rsp+30h] [rbp-30h]
  void *v10; // [rsp+38h] [rbp-28h] BYREF
  char v11; // [rsp+40h] [rbp-20h]
  void *v12; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  v8[0] = 0LL;
  v12 = 0LL;
  v9 = &v12;
  v10 = 0LL;
  v11 = 1;
  v2 = (int)sub_180068AB4(*a1, v8, &v10) >= 0;
  if ( v11 )
  {
    v3 = *v9;
    *v9 = v10;
    if ( v3 )
      sub_180068758(v3);
  }
  if ( v2 )
  {
    v8[0] = *a1;
    v8[1] = (__int64)&v12;
    v4 = sub_180127C30(v8[0], (__int64)v8);
    v5 = v4;
    if ( v4 < 0 )
      sub_18006CA9C((int)retaddr, 3857, (int)"shell\\shell32\\listviewhost.cpp", v4);
  }
  else
  {
    v5 = 0;
  }
  v6 = v12;
  v12 = 0LL;
  if ( v6 )
    sub_180068758(v6);
  return v5;
}
