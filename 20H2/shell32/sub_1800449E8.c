/*
 * XREFs of sub_1800449E8 @ 0x1800449E8
 * Callers:
 *     sub_1800446E0 @ 0x1800446E0 (sub_1800446E0.c)
 *     sub_1801009D4 @ 0x1801009D4 (sub_1801009D4.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHGetNameFromIDList @ 0x180024310 (SHGetNameFromIDList.c)
 *     sub_180044924 @ 0x180044924 (sub_180044924.c)
 *     sub_180044B3C @ 0x180044B3C (sub_180044B3C.c)
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18010CB2C @ 0x18010CB2C (sub_18010CB2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800449E8(__int64 a1, unsigned int a2)
{
  void **v3; // r14
  void *v4; // rcx
  unsigned int v6; // edi
  const WCHAR **v7; // rbp
  const WCHAR *v8; // rcx
  HRESULT v9; // eax
  int v11; // ecx
  bool v12; // zf
  _DWORD *v13; // rsi
  int v14; // ebx
  IBindCtx *pbc; // [rsp+30h] [rbp-28h] BYREF

  v3 = (void **)(a1 + 80);
  v4 = *(void **)(a1 + 80);
  v6 = 2;
  v7 = (const WCHAR **)(a1 + 248);
  if ( v4 )
  {
    v12 = *v7 == 0LL;
    v13 = (_DWORD *)(a1 + 88);
    *(_DWORD *)(a1 + 88) = 1078034432;
    if ( v12 )
    {
      sub_180058D2C(a1 + 248, 0LL);
      if ( SHGetNameFromIDList(*(LPCITEMIDLIST *)(a1 + 80), SIGDN_DESKTOPABSOLUTEPARSING, (PWSTR *)(a1 + 248)) < 0 )
        goto LABEL_18;
      v14 = sub_180049148(*v3, a1 + 88);
      if ( v14 < 0 )
        goto LABEL_18;
      if ( (*v13 & 0x400000) == 0 )
        sub_180058D2C(v7, 0LL);
    }
    else
    {
      v14 = sub_180049148(v4, a1 + 88);
    }
    if ( v14 >= 0 )
      return v6;
LABEL_18:
    *v13 = 0;
    return v6;
  }
  sub_180044B3C(a1, &pbc, a2);
  v8 = &pszStart;
  if ( *v7 )
    v8 = *v7;
  v9 = SHParseDisplayName(v8, pbc, (LPITEMIDLIST *)v3, 0x40418000u, (SFGAOF *)(a1 + 88));
  if ( v9 >= 0 )
    goto LABEL_5;
  if ( *(_DWORD *)(a1 + 192) || a2 && *(_DWORD *)(a1 + 196) )
    goto LABEL_20;
  if ( (unsigned int)sub_18010CB2C((unsigned int)v9) )
  {
    sub_180044924(a1, v11);
    goto LABEL_21;
  }
  if ( a2 )
  {
LABEL_20:
    *(_DWORD *)(a1 + 208) = 1;
    *(_DWORD *)(a1 + 168) = 2;
LABEL_21:
    v6 = 0;
  }
LABEL_5:
  sub_18001DEC0((__int64 *)&pbc);
  return v6;
}
