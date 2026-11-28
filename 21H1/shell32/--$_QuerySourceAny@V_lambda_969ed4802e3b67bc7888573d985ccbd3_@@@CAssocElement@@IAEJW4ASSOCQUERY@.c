/*
 * XREFs of ??$_QuerySourceAny@V_lambda_969ed4802e3b67bc7888573d985ccbd3_@@@CAssocElement@@IAEJW4ASSOCQUERY@@0PBGABV_lambda_969ed4802e3b67bc7888573d985ccbd3_@@@Z @ 0x698D24EE
 * Callers:
 *     ?QueryGuid@CAssocElement@@UAGJW4ASSOCQUERY@@PBGPAU_GUID@@@Z @ 0x698D24B0 (-QueryGuid@CAssocElement@@UAGJW4ASSOCQUERY@@PBGPAU_GUID@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?MapFnFToNoAssoc@@YGJJ@Z @ 0x698D26B6 (-MapFnFToNoAssoc@@YGJJ@Z.c)
 *     ??$_QueryKeyValAny@V_lambda_969ed4802e3b67bc7888573d985ccbd3_@@@CAssocElement@@IAEJPBUQUERYKEYVAL@@IPAUIQuerySource@@W4ASSOCQUERY@@PBGABV_lambda_969ed4802e3b67bc7888573d985ccbd3_@@@Z @ 0x698D26C6 (--$_QueryKeyValAny@V_lambda_969ed4802e3b67bc7888573d985ccbd3_@@@CAssocElement@@IAEJPBUQUERYKEYVA.c)
 *     ?_GetQueryKeyVal@CAssocShellVerbElement@@EAEIPAPBUQUERYKEYVAL@@@Z @ 0x6996C850 (-_GetQueryKeyVal@CAssocShellVerbElement@@EAEIPAPBUQUERYKEYVAL@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CAssocElement::_QuerySourceAny<_lambda_969ed4802e3b67bc7888573d985ccbd3_>(
        CAssocShellVerbElement *this,
        int a2,
        int a3,
        const WCHAR *pszStr2,
        _DWORD *a5)
{
  unsigned int (__thiscall *v5)(CAssocShellVerbElement *__hidden, const struct QUERYKEYVAL **); // esi
  int QueryKeyVal; // eax
  int v7; // ecx
  int v9; // [esp+0h] [ebp-1Ch]
  struct QUERYKEYVAL *v10; // [esp+14h] [ebp-8h] BYREF

  if ( a3 == 17760256 || a3 == 18284545 )
  {
    if ( (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, const WCHAR *, _DWORD))(**(_DWORD **)(*a5 + 12) + 24))(
           *(_DWORD *)(**(_DWORD **)(*a5 + 12) + 24),
           *(_DWORD *)(*a5 + 12),
           0,
           pszStr2,
           a5[1]) < 0
      && a3 == 17760256
      && pszStr2
      && (!StrCmpICW(L"DocObject", pszStr2) || !StrCmpICW(L"BrowseInPlace", pszStr2)) )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD, const WCHAR *, _DWORD, _DWORD))(**(_DWORD **)(*a5 + 12) + 24))(
        *(_DWORD *)(**(_DWORD **)(*a5 + 12) + 24),
        *(_DWORD *)(*a5 + 12),
        pszStr2,
        0,
        a5[1]);
    }
  }
  else if ( (a3 & a2) == a2 )
  {
    v5 = *(unsigned int (__thiscall **)(CAssocShellVerbElement *__hidden, const struct QUERYKEYVAL **))(*(_DWORD *)this + 24);
    if ( v5 == CAssocShellVerbElement::_GetQueryKeyVal )
      QueryKeyVal = CAssocShellVerbElement::_GetQueryKeyVal(this, &v10);
    else
      QueryKeyVal = v5(this, &v10);
    CAssocElement::_QueryKeyValAny<_lambda_969ed4802e3b67bc7888573d985ccbd3_>(v10, QueryKeyVal, v7, a3, pszStr2, a5);
  }
  return MapFnFToNoAssoc(v9);
}
