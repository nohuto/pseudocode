/*
 * XREFs of sub_18033D900 @ 0x18033D900
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18033D9F0 @ 0x18033D9F0 (sub_18033D9F0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18033D900(__int64 a1, _WORD *a2, unsigned int a3)
{
  __int64 v3; // rbp
  int v6; // eax
  unsigned int v7; // edi
  void *v8; // rbx
  int v9; // eax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v3 = a3;
  pv = 0LL;
  sub_180058D2C(&pv, 0LL);
  v6 = sub_18033D9F0(a1, &pv);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = pv;
    if ( a2 && (v9 = sub_180055790(a2, v3, (__int64)pv), v7 = v9, v9 < 0) )
      sub_18006CA9C((int)retaddr, 2616, (int)"shell\\shell32\\shellurl.cpp", v9);
    else
      v7 = 0;
  }
  else
  {
    sub_18006CA9C((int)retaddr, 2613, (int)"shell\\shell32\\shellurl.cpp", v6);
    v8 = pv;
  }
  if ( v8 )
    CoTaskMemFree(v8);
  return v7;
}
