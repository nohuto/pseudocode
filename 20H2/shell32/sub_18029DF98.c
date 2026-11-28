/*
 * XREFs of sub_18029DF98 @ 0x18029DF98
 * Callers:
 *     sub_18029E498 @ 0x18029E498 (sub_18029E498.c)
 *     sub_1802A3414 @ 0x1802A3414 (sub_1802A3414.c)
 *     sub_1802A3528 @ 0x1802A3528 (sub_1802A3528.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C86D4 @ 0x1801C86D4 (sub_1801C86D4.c)
 *     sub_180274228 @ 0x180274228 (sub_180274228.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18029DF98(PCWSTR pszName, void **ppv)
{
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // ebx
  int v9; // edx
  HRESULT v10; // eax
  int v11; // edx
  LPITEMIDLIST v12; // rcx
  IBindCtx *pbc; // [rsp+30h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]

  *ppv = 0LL;
  pbc = 0LL;
  sub_18001DEC0((__int64 *)&pbc);
  v5 = sub_1801C86D4(v4, (__int128 *)&stru_18060AE68, &pbc);
  v8 = v5;
  if ( v5 >= 0 )
  {
    v5 = sub_180274228((__int64)pbc, v6, v7);
    v8 = v5;
    if ( v5 < 0 )
    {
      v9 = 102;
      goto LABEL_5;
    }
    ppidl = 0LL;
    v10 = SHParseDisplayName(pszName, pbc, &ppidl, 0, 0LL);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v10 = SHBindToObject(0LL, ppidl, pbc, &stru_1805F47A8, ppv);
      v8 = v10;
      if ( v10 >= 0 )
      {
        v8 = 0;
        goto LABEL_12;
      }
      v11 = 106;
    }
    else
    {
      v11 = 105;
    }
    sub_18006CA9C((int)retaddr, v11, (int)"shell\\shell32\\autoplay.cpp", v10);
LABEL_12:
    v12 = ppidl;
    ppidl = 0LL;
    CoTaskMemFree(v12);
    goto LABEL_13;
  }
  v9 = 98;
LABEL_5:
  sub_18006CA9C((int)retaddr, v9, (int)"shell\\shell32\\autoplay.cpp", v5);
LABEL_13:
  sub_18001DEC0((__int64 *)&pbc);
  return v8;
}
