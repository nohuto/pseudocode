/*
 * XREFs of sub_1802B2168 @ 0x1802B2168
 * Callers:
 *     sub_1802B5790 @ 0x1802B5790 (sub_1802B5790.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800870B8 @ 0x1800870B8 (sub_1800870B8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802B1E5C @ 0x1802B1E5C (sub_1802B1E5C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802B2168(const ITEMIDLIST *a1, __int64 *a2)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  ppv = 0LL;
  v3 = SHCreateItemFromIDList(a1, &stru_1805F4700, &ppv);
  v4 = v3;
  if ( v3 >= 0 )
    v4 = sub_1802B1E5C((__int64)ppv, a2);
  else
    sub_18006CA9C((int)retaddr, 1794, (int)"shell\\shell32\\drvx.cpp", v3);
  sub_1800870B8((__int64 *)&ppv);
  return v4;
}
