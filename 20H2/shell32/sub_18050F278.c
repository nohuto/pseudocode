/*
 * XREFs of sub_18050F278 @ 0x18050F278
 * Callers:
 *     sub_18041CFE4 @ 0x18041CFE4 (sub_18041CFE4.c)
 * Callees:
 *     sub_18001DB0C @ 0x18001DB0C (sub_18001DB0C.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18011D8E0 @ 0x18011D8E0 (sub_18011D8E0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18050F278(IUnknown *a1, __int64 a2, const ITEMIDLIST *a3, void **a4)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp+18h] BYREF
  LPCITEMIDLIST v12; // [rsp+58h] [rbp+20h] BYREF

  pidl = a3;
  *a4 = 0LL;
  v12 = 0LL;
  v5 = SHGetIDListFromObject(a1, (LPITEMIDLIST *)&v12);
  v6 = v5;
  if ( v5 >= 0 )
  {
    pidl = 0LL;
    v7 = sub_18001DB0C((ITEMIDLIST *)v12, &pidl, 1);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v7 = SHCreateItemFromIDList(pidl, &stru_1805F46A0, a4);
      v6 = v7;
      if ( v7 >= 0 )
      {
        v6 = 0;
        goto LABEL_9;
      }
      v8 = 265;
    }
    else
    {
      v8 = 263;
    }
    sub_18006CA9C((int)retaddr, v8, (int)"onecoreuap\\shell\\lib\\idllib.cpp", v7);
LABEL_9:
    sub_18011D8E0((void **)&pidl);
    goto LABEL_10;
  }
  sub_18006CA9C((int)retaddr, 261, (int)"onecoreuap\\shell\\lib\\idllib.cpp", v5);
LABEL_10:
  sub_18011D8E0((void **)&v12);
  return v6;
}
