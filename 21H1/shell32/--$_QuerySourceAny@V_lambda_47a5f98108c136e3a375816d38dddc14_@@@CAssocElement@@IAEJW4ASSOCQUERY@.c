/*
 * XREFs of ??$_QuerySourceAny@V_lambda_47a5f98108c136e3a375816d38dddc14_@@@CAssocElement@@IAEJW4ASSOCQUERY@@0PBGABV_lambda_47a5f98108c136e3a375816d38dddc14_@@@Z @ 0x69A6D3C4
 * Callers:
 *     ?QueryDirect@CAssocElement@@UAGJW4ASSOCQUERY@@PBGPAPAU_FLAGGED_BYTE_BLOB@@@Z @ 0x69A6EEC0 (-QueryDirect@CAssocElement@@UAGJW4ASSOCQUERY@@PBGPAPAU_FLAGGED_BYTE_BLOB@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?MapFnFToNoAssoc@@YGJJ@Z @ 0x698D26B6 (-MapFnFToNoAssoc@@YGJJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$_QueryKeyValAny@V_lambda_47a5f98108c136e3a375816d38dddc14_@@@CAssocElement@@IAEJPBUQUERYKEYVAL@@IPAUIQuerySource@@W4ASSOCQUERY@@PBGABV_lambda_47a5f98108c136e3a375816d38dddc14_@@@Z @ 0x69A6D1A2 (--$_QueryKeyValAny@V_lambda_47a5f98108c136e3a375816d38dddc14_@@@CAssocElement@@IAEJPBUQUERYKEYVA.c)
 */

int __thiscall CAssocElement::_QuerySourceAny<_lambda_47a5f98108c136e3a375816d38dddc14_>(
        void *this,
        int a2,
        int a3,
        WCHAR *pszStr2,
        _DWORD *a5)
{
  int v5; // esi
  unsigned int v6; // eax
  int v7; // ecx
  int KeyVal; // eax
  _DWORD *v10; // [esp+14h] [ebp-8h] BYREF

  v5 = -2147024894;
  if ( a3 == 17760256 || a3 == 18284545 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, WCHAR *, _DWORD))(**(_DWORD **)(*a5 + 12) + 32))(
           *(_DWORD *)(**(_DWORD **)(*a5 + 12) + 32),
           *(_DWORD *)(*a5 + 12),
           0,
           pszStr2,
           a5[1]);
    if ( v5 < 0
      && a3 == 17760256
      && pszStr2
      && (!StrCmpICW(L"DocObject", pszStr2) || !StrCmpICW(L"BrowseInPlace", pszStr2)) )
    {
      KeyVal = (*(int (__thiscall **)(_DWORD, _DWORD, WCHAR *, _DWORD, _DWORD))(**(_DWORD **)(*a5 + 12) + 32))(
                 *(_DWORD *)(**(_DWORD **)(*a5 + 12) + 32),
                 *(_DWORD *)(*a5 + 12),
                 pszStr2,
                 0,
                 a5[1]);
      goto LABEL_11;
    }
  }
  else if ( (a3 & 0x40000) != 0 )
  {
    v6 = (*(int (__thiscall **)(void *, _DWORD **))(*(_DWORD *)this + 24))(this, &v10);
    KeyVal = CAssocElement::_QueryKeyValAny<_lambda_47a5f98108c136e3a375816d38dddc14_>(
               v10,
               v6,
               v7,
               a3,
               (va_list)pszStr2,
               a5);
LABEL_11:
    v5 = KeyVal;
  }
  return MapFnFToNoAssoc((void *)v5);
}
