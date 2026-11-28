/*
 * XREFs of sub_1800E19C0 @ 0x1800E19C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     SHELL32_CPL_ModifyWowDisplayName_0 @ 0x1800DF2B4 (SHELL32_CPL_ModifyWowDisplayName_0.c)
 *     sub_1800E1D4C @ 0x1800E1D4C (sub_1800E1D4C.c)
 *     sub_1800E2E44 @ 0x1800E2E44 (sub_1800E2E44.c)
 *     sub_1800E4080 @ 0x1800E4080 (sub_1800E4080.c)
 *     sub_1800E425C @ 0x1800E425C (sub_1800E425C.c)
 *     sub_1800E42AC @ 0x1800E42AC (sub_1800E42AC.c)
 *     sub_1800F8794 @ 0x1800F8794 (sub_1800F8794.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800E19C0(__int64 a1, _WORD *a2, __int16 a3, __int64 a4)
{
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // r14
  int v12; // eax
  _WORD v13[40]; // [rsp+30h] [rbp-6C8h] BYREF
  WCHAR psz[528]; // [rsp+80h] [rbp-678h] BYREF
  _BYTE v15[528]; // [rsp+4A0h] [rbp-258h] BYREF

  v8 = -2147024809;
  v9 = sub_1800E1D4C(a2);
  v10 = v9;
  if ( v9 )
  {
    if ( (a3 & 0x8000) == 0 || (a3 & 0x4000) != 0 )
    {
      v8 = sub_1800E4080(v9, psz, 523LL);
      if ( v8 < 0 )
        return (unsigned int)v8;
      if ( !(unsigned __int8)sub_1800E42AC(v10) )
        goto LABEL_6;
      v12 = SHELL32_CPL_ModifyWowDisplayName_0((char *)psz, 0x20Bu);
    }
    else
    {
      v8 = sub_1800E2E44(a1 & -(__int64)(a1 != 32), a2, &stru_180602B28, psz, 523);
      if ( v8 < 0 )
      {
        v12 = sub_1800E425C(v10, psz, 523LL);
      }
      else
      {
        if ( (a3 & 1) != 0 )
          goto LABEL_6;
        v8 = sub_1800F8794(0LL, v15);
        if ( v8 < 0 )
          return (unsigned int)v8;
        v8 = sub_180055790(v13, 39LL, (__int64)psz);
        if ( v8 < 0 )
          return (unsigned int)v8;
        v12 = sub_180056860((char *)psz, 523LL, (const char *)L"%s\\%s", v15, v13);
      }
    }
    v8 = v12;
LABEL_6:
    if ( v8 >= 0 )
    {
      *(_DWORD *)a4 = 0;
      return (unsigned int)SHStrDupW(psz, (LPWSTR *)(a4 + 8));
    }
    return (unsigned int)v8;
  }
  if ( !a2 || !*a2 )
    return 1;
  return (unsigned int)v8;
}
