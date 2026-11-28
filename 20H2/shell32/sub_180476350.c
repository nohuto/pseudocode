/*
 * XREFs of sub_180476350 @ 0x180476350
 * Callers:
 *     sub_180132830 @ 0x180132830 (sub_180132830.c)
 * Callees:
 *     sub_1800088E0 @ 0x1800088E0 (sub_1800088E0.c)
 *     sub_180008930 @ 0x180008930 (sub_180008930.c)
 *     sub_1800093A8 @ 0x1800093A8 (sub_1800093A8.c)
 *     SHELL32_95 @ 0x1800385A0 (SHELL32_95.c)
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     sub_1800BA288 @ 0x1800BA288 (sub_1800BA288.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180477B84 @ 0x180477B84 (sub_180477B84.c)
 *     sub_180478B14 @ 0x180478B14 (sub_180478B14.c)
 *     sub_180478BB0 @ 0x180478BB0 (sub_180478BB0.c)
 *     sub_180479388 @ 0x180479388 (sub_180479388.c)
 *     sub_18051FABC @ 0x18051FABC (sub_18051FABC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180476350(__int64 a1, __int64 a2, const ITEMIDLIST *a3)
{
  const ITEMIDLIST *v3; // rsi
  const ITEMIDLIST *v4; // r14
  int v6; // ebx
  ITEMIDLIST *v7; // rax
  __int64 v8; // rdx
  ITEMIDLIST *v9; // rax
  WCHAR *v10; // r13
  WCHAR *v11; // r15
  void *v12; // r12
  __int64 v13; // rdi
  __int64 v14; // rcx
  char **v15; // rdi
  const ITEMIDLIST *v16; // rcx
  void *v17; // r15
  LPVOID v19; // [rsp+30h] [rbp-50h] BYREF
  void *v20; // [rsp+38h] [rbp-48h] BYREF
  LPCWCH lpString1; // [rsp+40h] [rbp-40h] BYREF
  LPCWCH lpString2; // [rsp+48h] [rbp-38h] BYREF
  __int64 v23; // [rsp+50h] [rbp-30h]
  LPVOID pv; // [rsp+58h] [rbp-28h]
  LPVOID v25; // [rsp+60h] [rbp-20h]
  __int128 v26; // [rsp+68h] [rbp-18h] BYREF

  v3 = a3;
  v4 = (const ITEMIDLIST *)a2;
  v6 = -2147024809;
  if ( a2 && a3 )
  {
    v7 = (ITEMIDLIST *)SHELL32_95(a2, a2);
    pv = v7;
    if ( v7 )
      v4 = v7;
    v9 = (ITEMIDLIST *)SHELL32_95((__int64)v3, v8);
    v25 = v9;
    if ( v9 )
      v3 = v9;
    v10 = 0LL;
    lpString1 = 0LL;
    v11 = 0LL;
    lpString2 = 0LL;
    v12 = 0LL;
    v20 = 0LL;
    v26 = 0LL;
    v13 = a1 - 16;
    v23 = v13;
    if ( (int)sub_180008930((__int64 *)&v26, v13) < 0 )
    {
      v6 = -2147024882;
      goto LABEL_19;
    }
    v15 = (char **)sub_1800093A8((int **)&v26, v4, 0LL);
    if ( !v15 )
    {
      v6 = -2147023728;
      goto LABEL_17;
    }
    v6 = sub_18051FABC(v14, 1LL, v3, &v19);
    if ( v6 < 0 )
    {
LABEL_26:
      CoTaskMemFree(v11);
      CoTaskMemFree(v10);
      CoTaskMemFree(v12);
      CoTaskMemFree(pv);
      CoTaskMemFree(v25);
      sub_1800088E0((LPVOID *)&v26);
      return (unsigned int)v6;
    }
    v6 = sub_180478BB0(v19);
    if ( v6 >= 0 )
    {
      v6 = sub_1800D0680(*v15, &v20);
      if ( v6 >= 0 )
      {
        sub_1800BA288((const ITEMIDLIST *)*v15, -1091633123, (void **)&lpString1);
        CoTaskMemFree(*v15);
        v16 = (const ITEMIDLIST *)v19;
        *v15 = (char *)v19;
        sub_1800BA288(v16, -1091633123, (void **)&lpString2);
        v17 = 0LL;
        sub_180478B14(v15);
        v10 = (WCHAR *)lpString1;
        v12 = v20;
LABEL_15:
        CoTaskMemFree(v17);
        v11 = (WCHAR *)lpString2;
LABEL_17:
        v13 = v23;
LABEL_19:
        if ( v6 >= 0 && (!v10 || !v11 || !ILIsEqual(v4, v3) || CompareStringOrdinal(v10, -1, v11, -1, 1) != 2) )
        {
          v6 = sub_180477B84(&v26, v13);
          if ( v6 >= 0 )
            sub_180479388(v13, v12, 1LL);
        }
        goto LABEL_26;
      }
      v12 = v20;
    }
    v17 = v19;
    goto LABEL_15;
  }
  return (unsigned int)v6;
}
