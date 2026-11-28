/*
 * XREFs of ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z @ 0x1800EB5D0
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800EB208 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     ILCombine @ 0x180038250 (ILCombine.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x180122980 (_alloca_probe.c)
 */

__int64 __fastcall CShellUrl::_CheckItem(
        CShellUrl *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        const ITEMIDLIST *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5,
        LPCWSTR lpString,
        const unsigned __int16 **a7,
        unsigned int a8)
{
  int v10; // r14d
  __int64 v11; // rcx
  struct IShellFolderVtbl *lpVtbl; // rax
  signed __int64 v13; // rbx
  unsigned int v14; // eax
  unsigned int v15; // esi
  const WCHAR *ExtensionW; // r12
  const WCHAR *v17; // rsi
  __int64 v18; // rcx
  STRRET pstr; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszBuf[2088]; // [rsp+160h] [rbp+60h] BYREF

  v10 = 0;
  *a5 = 0LL;
  *a7 = 0LL;
  v11 = *((_QWORD *)this + 14);
  if ( v11 )
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 32LL))(v11);
  if ( v10 >= 0 )
  {
    lpVtbl = a2->lpVtbl;
    pszBuf[0] = 0;
    v10 = -2147467259;
    if ( ((int (__fastcall *)(struct IShellFolder *, const ITEMIDLIST *, _QWORD, STRRET *))lpVtbl->GetDisplayNameOf)(
           a2,
           a4,
           a8,
           &pstr) >= 0
      && StrRetToBufW(&pstr, a4, pszBuf, 0x824u) >= 0 )
    {
      v13 = (unsigned int)lstrlenW(pszBuf);
      v14 = lstrlenW(lpString);
      v15 = v14;
      if ( (_DWORD)v13 )
      {
        if ( v14 >= (unsigned int)v13
          && CompareStringOrdinal(pszBuf, v13, lpString, v13, 1) == 2
          && (v15 == (_DWORD)v13
           || lpString[v13] == 47
           || lpString[v13] == 92
           || (_DWORD)v13 == 3 && pszBuf[1] == 58 && pszBuf[2] == 92) )
        {
          goto LABEL_26;
        }
        v13 = PathFindExtensionW(pszBuf) - pszBuf;
        ExtensionW = PathFindExtensionW(pszBuf);
        v17 = L".cmd";
        while ( lstrcmpiW(ExtensionW, v17) )
        {
          v18 = -1LL;
          do
            ++v18;
          while ( v17[v18] );
          v17 += v18 + 1;
          if ( !*v17 )
            return (unsigned int)v10;
        }
        if ( (a8 & 0x8001) != 1
          && lstrlenW(lpString) >= (int)v13
          && (lpString[(int)v13] & 0xFFDF) == 0
          && CompareStringOrdinal(pszBuf, v13, lpString, v13, 1) == 2 )
        {
LABEL_26:
          v10 = 0;
          *a7 = &lpString[(unsigned int)v13];
          *a5 = (struct _ITEMIDLIST_ABSOLUTE *)ILCombine(a3, a4);
        }
      }
    }
  }
  return (unsigned int)v10;
}
