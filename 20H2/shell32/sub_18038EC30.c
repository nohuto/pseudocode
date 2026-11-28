/*
 * XREFs of sub_18038EC30 @ 0x18038EC30
 * Callers:
 *     sub_18038EE30 @ 0x18038EE30 (sub_18038EE30.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180058D9C @ 0x180058D9C (sub_180058D9C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800A9560 @ 0x1800A9560 (sub_1800A9560.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801B9FAC @ 0x1801B9FAC (sub_1801B9FAC.c)
 *     sub_1801DD470 @ 0x1801DD470 (sub_1801DD470.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18038EC30(void **a1, __int64 a2)
{
  int v4; // ebx
  int v5; // eax
  int v6; // edx
  void *v7; // rbx
  int v9; // eax
  int v10; // esi
  LPVOID pv; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  char v14[528]; // [rsp+40h] [rbp-C0h] BYREF
  _UNKNOWN *retaddr; // [rsp+288h] [rbp+188h]

  pv = 0LL;
  *(_WORD *)v14 = 0;
  v12 = 0LL;
  v4 = sub_1801DD470(a2, (__int64)v14, 260LL, (__int64)&v12);
  if ( v4 < 0 )
    goto LABEL_19;
  if ( v12 > 0x104 )
  {
    v5 = sub_180058D9C((char *)&pv, 0LL, v12 - 1);
    v4 = v5;
    if ( v5 < 0 )
    {
      v6 = 117;
LABEL_5:
      sub_18006CA9C((int)retaddr, v6, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h", v5);
      if ( pv )
        CoTaskMemFree(pv);
LABEL_19:
      sub_1800A9560(a2);
      return (unsigned int)v4;
    }
    v13 = 0LL;
    v7 = pv;
    v9 = sub_1801DD470(a2, (__int64)pv, v12, (__int64)&v13);
    v10 = v9;
    if ( v9 < 0 )
    {
      sub_18006CA9C((int)retaddr, 120, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h", v9);
      if ( v7 )
        CoTaskMemFree(v7);
      v4 = v10;
      goto LABEL_19;
    }
    if ( v12 != v13 )
    {
      sub_1801B9FAC((int)retaddr, 123, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h");
      __debugbreak();
    }
  }
  else
  {
    v5 = sub_180058D9C((char *)&pv, v14, v12 - 1);
    v4 = v5;
    if ( v5 < 0 )
    {
      v6 = 111;
      goto LABEL_5;
    }
    v7 = pv;
  }
  pv = 0LL;
  if ( a1 != (void **)&v13 )
  {
    sub_180058D2C(a1, v7);
    v7 = 0LL;
  }
  if ( v7 )
    CoTaskMemFree(v7);
  sub_1800A9560(a2);
  return 0LL;
}
