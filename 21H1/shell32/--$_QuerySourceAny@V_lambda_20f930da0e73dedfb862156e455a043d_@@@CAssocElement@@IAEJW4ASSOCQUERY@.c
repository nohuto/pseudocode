/*
 * XREFs of ??$_QuerySourceAny@V_lambda_20f930da0e73dedfb862156e455a043d_@@@CAssocElement@@IAEJW4ASSOCQUERY@@0PBGABV_lambda_20f930da0e73dedfb862156e455a043d_@@@Z @ 0x6991C861
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x698D5670 (-QueryString@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 *     ?QueryString@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x6991C820 (-QueryString@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 *     ?QueryString@CAssocElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x69A6F310 (-QueryString@CAssocElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_GetQueryKeyVal@CAssocShellElement@@MAEIPAPBUQUERYKEYVAL@@@Z @ 0x6991C9E0 (-_GetQueryKeyVal@CAssocShellElement@@MAEIPAPBUQUERYKEYVAL@@@Z.c)
 *     ??$_QueryKeyValAny@V_lambda_20f930da0e73dedfb862156e455a043d_@@@CAssocElement@@IAEJPBUQUERYKEYVAL@@IPAUIQuerySource@@W4ASSOCQUERY@@PBGABV_lambda_20f930da0e73dedfb862156e455a043d_@@@Z @ 0x6991C9F5 (--$_QueryKeyValAny@V_lambda_20f930da0e73dedfb862156e455a043d_@@@CAssocElement@@IAEJPBUQUERYKEYVA.c)
 *     ?QueryValueMuiString@@YGJPAUIQuerySource@@W4ASSOCQUERY@@PBG2PAPAG@Z @ 0x699643BA (-QueryValueMuiString@@YGJPAUIQuerySource@@W4ASSOCQUERY@@PBG2PAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CAssocElement::_QuerySourceAny<_lambda_20f930da0e73dedfb862156e455a043d_>(
        CAssocShellElement *this,
        int a2,
        int a3,
        const WCHAR *pszStr2,
        struct QUERYKEYVAL **a5)
{
  int QueryKeyVal; // eax
  int KeyVal; // eax
  HRESULT v7; // esi
  struct QUERYKEYVAL *v9; // eax
  unsigned int v10; // kr00_4
  unsigned int (__thiscall *v11)(CAssocShellElement *__hidden, const struct QUERYKEYVAL **); // [esp+10h] [ebp-80Ch]
  struct QUERYKEYVAL *v12; // [esp+14h] [ebp-808h] BYREF
  WCHAR pszOutBuf[1024]; // [esp+18h] [ebp-804h] BYREF

  if ( a3 != 17760256 && a3 != 18284545 )
  {
    if ( (a3 & a2) != a2 )
      return -2147023741;
    v11 = *(unsigned int (__thiscall **)(CAssocShellElement *__hidden, const struct QUERYKEYVAL **))(*(_DWORD *)this + 24);
    if ( v11 == CAssocShellElement::_GetQueryKeyVal )
      QueryKeyVal = CAssocShellElement::_GetQueryKeyVal(this, &v12);
    else
      QueryKeyVal = v11(this, &v12);
    KeyVal = CAssocElement::_QueryKeyValAny<_lambda_20f930da0e73dedfb862156e455a043d_>(
               v12,
               QueryKeyVal,
               a5,
               a3,
               pszStr2,
               a5);
    goto LABEL_7;
  }
  v9 = *a5;
  v12 = a5[1];
  v7 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, const WCHAR *, struct QUERYKEYVAL *))(**((_DWORD **)v9 + 3) + 16))(
         *(_DWORD *)(**((_DWORD **)v9 + 3) + 16),
         *((_DWORD *)v9 + 3),
         0,
         pszStr2,
         v12);
  if ( v7 < 0 )
  {
    *(_DWORD *)v12 = 0;
    goto LABEL_13;
  }
  if ( (a3 & 0x100000) == 0 )
  {
LABEL_13:
    if ( v7 >= 0 )
      goto LABEL_8;
    goto LABEL_14;
  }
  v7 = SHLoadIndirectString(*(PCWSTR *)v12, pszOutBuf, 0x400u, 0);
  if ( v7 >= 0 )
  {
    CoTaskMemFree(*(LPVOID *)v12);
    v10 = wcslen(pszOutBuf);
    v7 = _AllocStringWorker<CTCoAllocPolicy>(pszOutBuf, v10, v10, (char **)v12);
    goto LABEL_13;
  }
LABEL_14:
  if ( a3 == 17760256 && pszStr2 && (!StrCmpICW(L"DocObject", pszStr2) || !StrCmpICW(L"BrowseInPlace", pszStr2)) )
  {
    KeyVal = QueryValueMuiString(*((_DWORD *)*a5 + 3), 17760256, pszStr2, 0, a5[1]);
LABEL_7:
    v7 = KeyVal;
  }
LABEL_8:
  if ( v7 == -2147024894 )
    return -2147023741;
  return v7;
}
