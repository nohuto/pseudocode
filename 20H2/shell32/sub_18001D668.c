/*
 * XREFs of sub_18001D668 @ 0x18001D668
 * Callers:
 *     sub_18000A408 @ 0x18000A408 (sub_18000A408.c)
 * Callees:
 *     sub_18001D744 @ 0x18001D744 (sub_18001D744.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180282730 @ 0x180282730 (sub_180282730.c)
 */

__int64 __fastcall sub_18001D668(_WORD *a1, void **a2)
{
  HRESULT v3; // ebx
  ITEMIDLIST *v4; // rcx
  ITEMIDLIST *v5; // rcx
  int v7; // eax
  __int64 v8; // rdx
  ITEMIDLIST *v9; // rcx
  const ITEMIDLIST *v10; // [rsp+28h] [rbp-28h] BYREF
  char v11; // [rsp+30h] [rbp-20h]
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-18h]
  void *retaddr; // [rsp+58h] [rbp+8h]

  *a2 = 0LL;
  if ( *a1 == 13 )
  {
    v7 = sub_180282730(a1, a2, a2);
    v3 = v7;
    if ( v7 >= 0 )
      return 0LL;
    sub_18006CA9C(retaddr, 37LL, "Shell\\inc\\TaskbarPinHelper.h", (unsigned int)v7);
  }
  else
  {
    pidl = 0LL;
    v10 = 0LL;
    v11 = 1;
    v3 = sub_18001D744(a1, &v10);
    if ( v11 )
    {
      v4 = (ITEMIDLIST *)pidl;
      pidl = v10;
      if ( v4 )
        CoTaskMemFree(v4);
    }
    if ( v3 < 0 )
    {
      v8 = 43LL;
    }
    else
    {
      v3 = SHCreateItemFromIDList(pidl, &stru_1805F46A0, a2);
      if ( v3 >= 0 )
      {
        v5 = (ITEMIDLIST *)pidl;
        pidl = 0LL;
        if ( v5 )
          CoTaskMemFree(v5);
        return 0LL;
      }
      v8 = 44LL;
    }
    sub_18006CA9C(retaddr, v8, "Shell\\inc\\TaskbarPinHelper.h", (unsigned int)v3);
    v9 = (ITEMIDLIST *)pidl;
    pidl = 0LL;
    if ( v9 )
      CoTaskMemFree(v9);
  }
  return (unsigned int)v3;
}
