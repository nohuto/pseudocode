/*
 * XREFs of sub_1804BC1BC @ 0x1804BC1BC
 * Callers:
 *     sub_1804B9450 @ 0x1804B9450 (sub_1804B9450.c)
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800568F0 @ 0x1800568F0 (sub_1800568F0.c)
 *     PathResolve @ 0x180100D10 (PathResolve.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18021AF84 @ 0x18021AF84 (sub_18021AF84.c)
 *     SHELL32_970 @ 0x18021B210 (SHELL32_970.c)
 *     sub_1804B91C0 @ 0x1804B91C0 (sub_1804B91C0.c)
 *     sub_1804BAC9C @ 0x1804BAC9C (sub_1804BAC9C.c)
 *     sub_1804BC518 @ 0x1804BC518 (sub_1804BC518.c)
 */

__int64 __fastcall sub_1804BC1BC(__int64 a1, const WCHAR *a2, WCHAR *a3, _WORD *a4, LPWSTR *ppwsz)
{
  __int64 v7; // rbx
  WCHAR *v9; // rsi
  const WCHAR *v10; // rax
  int v11; // eax
  const WCHAR *v12; // rdi
  const WCHAR *v13; // rbx
  int v14; // ebx
  int v15; // eax
  __int64 v16; // rdi
  void (__fastcall *v17)(__int64, const WCHAR *); // rbx
  BOOL IsUNCW; // eax
  const WCHAR *v19; // rdx
  __int64 v20; // rdx
  int v21; // eax
  LPCWSTR lpString; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR dirs[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v27[264]; // [rsp+260h] [rbp+160h] BYREF
  WCHAR psz[264]; // [rsp+470h] [rbp+370h] BYREF

  v7 = (__int64)a2;
  v9 = 0LL;
  *ppwsz = 0LL;
  if ( *a2 == 34 )
  {
    v10 = StrDupW(a2);
    v9 = (WCHAR *)v10;
    if ( v10 )
    {
      v11 = lstrlenW(v10);
      if ( v11 > 1 )
      {
        v12 = &v9[v11 - 1];
        if ( *v12 == 34 )
        {
          v13 = v9 + 1;
          if ( v9 + 1 < v12 )
          {
            while ( (unsigned int)PathIsValidCharW(*v13, 1020LL) )
            {
              v13 = CharNextW(v13);
              if ( v13 >= v12 )
                goto LABEL_10;
            }
            PathUnquoteSpacesW(v9);
          }
        }
      }
LABEL_10:
      v7 = (__int64)v9;
    }
  }
  v14 = sub_180055790(pszPath, 260LL, v7);
  if ( v14 >= 0 )
  {
    if ( (int)SHELL32_970(pszPath, v27, 0x104u, 0LL) >= 0 )
    {
      if ( a3 )
      {
        dirs[0] = a3;
        dirs[1] = 0LL;
        PathResolve(pszPath, dirs, 3u);
      }
      sub_18021AF84(pszPath, v27);
    }
    v14 = sub_1800568F0(pszPath, 0, (LPWSTR *)&lpString, 0LL, (LPWSTR *)&pv);
    if ( v14 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)(a1 + 40) + 88LL))(*(_QWORD *)(a1 + 40), pv);
      if ( (*(_BYTE *)a1 & 1) != 0 && PathIsUNCW(lpString) )
      {
        v15 = lstrlenW(lpString);
        v14 = sub_1804BC518(a1, lpString, (unsigned int)(v15 + 1));
      }
      if ( v14 >= 0 )
      {
        if ( !a3 || !*a3 )
        {
          sub_180055790(v27, 260LL, (__int64)lpString);
          PathRemoveFileSpecW(v27);
          a3 = v27;
        }
        v16 = *(_QWORD *)(a1 + 40);
        v17 = *(void (__fastcall **)(__int64, const WCHAR *))(*(_QWORD *)v16 + 72LL);
        IsUNCW = PathIsUNCW(a3);
        v19 = &pszStart;
        if ( !IsUNCW )
          v19 = a3;
        v17(v16, v19);
        v14 = SHParseDisplayName(lpString, 0LL, (LPITEMIDLIST *)dirs, 0, 0LL);
        if ( v14 < 0 )
        {
          if ( (*(_BYTE *)a1 & 0x40) != 0 )
            v14 = 1;
        }
        else
        {
          (*(void (__fastcall **)(_QWORD, PCWSTR))(**(_QWORD **)(a1 + 40) + 40LL))(*(_QWORD *)(a1 + 40), dirs[0]);
          CoTaskMemFree((LPVOID)dirs[0]);
        }
        if ( !v14 )
        {
          if ( a4 && *a4 )
            v21 = sub_180055790(psz, 260LL, (__int64)a4);
          else
            v21 = sub_1804B91C0(psz, v20, lpString);
          v14 = v21;
          if ( v21 >= 0 )
          {
            sub_1804BAC9C(psz);
            v14 = SHStrDupW(psz, ppwsz);
          }
        }
      }
      CoTaskMemFree((LPVOID)lpString);
      CoTaskMemFree(pv);
    }
  }
  LocalFree(v9);
  return (unsigned int)v14;
}
