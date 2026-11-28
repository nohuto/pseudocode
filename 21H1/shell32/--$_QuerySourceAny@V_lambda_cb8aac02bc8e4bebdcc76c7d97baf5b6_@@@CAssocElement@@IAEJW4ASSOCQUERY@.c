/*
 * XREFs of ??$_QuerySourceAny@V_lambda_cb8aac02bc8e4bebdcc76c7d97baf5b6_@@@CAssocElement@@IAEJW4ASSOCQUERY@@0PBGABV_lambda_cb8aac02bc8e4bebdcc76c7d97baf5b6_@@@Z @ 0x69A6D4B8
 * Callers:
 *     ?QueryExists@CAssocElement@@UAGJW4ASSOCQUERY@@PBG@Z @ 0x69A6EF70 (-QueryExists@CAssocElement@@UAGJW4ASSOCQUERY@@PBG@Z.c)
 *     ?QueryExists@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBG@Z @ 0x69A6F010 (-QueryExists@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBG@Z.c)
 *     ?QueryExists@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBG@Z @ 0x69A6F050 (-QueryExists@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?MapFnFToNoAssoc@@YGJJ@Z @ 0x698D26B6 (-MapFnFToNoAssoc@@YGJJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$_QueryKeyValAny@V_lambda_cb8aac02bc8e4bebdcc76c7d97baf5b6_@@@CAssocElement@@IAEJPBUQUERYKEYVAL@@IPAUIQuerySource@@W4ASSOCQUERY@@PBGABV_lambda_cb8aac02bc8e4bebdcc76c7d97baf5b6_@@@Z @ 0x69A6D310 (--$_QueryKeyValAny@V_lambda_cb8aac02bc8e4bebdcc76c7d97baf5b6_@@@CAssocElement@@IAEJPBUQUERYKEYVA.c)
 */

int __thiscall CAssocElement::_QuerySourceAny<_lambda_cb8aac02bc8e4bebdcc76c7d97baf5b6_>(
        void *this,
        int a2,
        int a3,
        WCHAR *pszStr2,
        int a5)
{
  int v5; // esi
  unsigned int v6; // eax
  int KeyVal; // eax
  _DWORD *v9; // [esp+14h] [ebp-8h] BYREF

  v5 = -2147024894;
  if ( a3 == 17760256 || a3 == 18284545 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, WCHAR *))(**(_DWORD **)(*(_DWORD *)a5 + 12) + 28))(
           *(_DWORD *)(**(_DWORD **)(*(_DWORD *)a5 + 12) + 28),
           *(_DWORD *)(*(_DWORD *)a5 + 12),
           0,
           pszStr2);
    if ( v5 < 0
      && a3 == 17760256
      && pszStr2
      && (!StrCmpICW(L"DocObject", pszStr2) || !StrCmpICW(L"BrowseInPlace", pszStr2)) )
    {
      KeyVal = (*(int (__thiscall **)(_DWORD, _DWORD, WCHAR *, _DWORD))(**(_DWORD **)(*(_DWORD *)a5 + 12) + 28))(
                 *(_DWORD *)(**(_DWORD **)(*(_DWORD *)a5 + 12) + 28),
                 *(_DWORD *)(*(_DWORD *)a5 + 12),
                 pszStr2,
                 0);
      goto LABEL_11;
    }
  }
  else if ( (a3 & a2) == a2 )
  {
    v6 = (*(int (__thiscall **)(void *, _DWORD **))(*(_DWORD *)this + 24))(this, &v9);
    KeyVal = CAssocElement::_QueryKeyValAny<_lambda_cb8aac02bc8e4bebdcc76c7d97baf5b6_>(
               v9,
               v6,
               a5,
               a3,
               (va_list)pszStr2,
               a5);
LABEL_11:
    v5 = KeyVal;
  }
  return MapFnFToNoAssoc((void *)v5);
}
