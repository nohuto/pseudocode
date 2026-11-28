/*
 * XREFs of ??$_QuerySourceAny@V_lambda_485d0727f973e0f1605f367d227996dc_@@@CAssocElement@@IAEJW4ASSOCQUERY@@0PBGABV_lambda_485d0727f973e0f1605f367d227996dc_@@@Z @ 0x698D2614
 * Callers:
 *     ?QueryDword@CAssocElement@@UAGJW4ASSOCQUERY@@PBGPAK@Z @ 0x698D25E0 (-QueryDword@CAssocElement@@UAGJW4ASSOCQUERY@@PBGPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?MapFnFToNoAssoc@@YGJJ@Z @ 0x698D26B6 (-MapFnFToNoAssoc@@YGJJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$_QueryKeyValAny@V_lambda_485d0727f973e0f1605f367d227996dc_@@@CAssocElement@@IAEJPBUQUERYKEYVAL@@IPAUIQuerySource@@W4ASSOCQUERY@@PBGABV_lambda_485d0727f973e0f1605f367d227996dc_@@@Z @ 0x69A6D259 (--$_QueryKeyValAny@V_lambda_485d0727f973e0f1605f367d227996dc_@@@CAssocElement@@IAEJPBUQUERYKEYVA.c)
 */

int __thiscall CAssocElement::_QuerySourceAny<_lambda_485d0727f973e0f1605f367d227996dc_>(
        void *this,
        int a2,
        int a3,
        const WCHAR *pszStr2,
        _DWORD *a5)
{
  int v6; // eax
  int v7; // ecx
  int v8; // [esp+0h] [ebp-1Ch]
  int v9; // [esp+14h] [ebp-8h] BYREF

  if ( a3 == 17760256 || a3 == 18284545 )
  {
    if ( (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, const WCHAR *, _DWORD))(**(_DWORD **)(*a5 + 12) + 20))(
           *(_DWORD *)(**(_DWORD **)(*a5 + 12) + 20),
           *(_DWORD *)(*a5 + 12),
           0,
           pszStr2,
           a5[1]) < 0
      && a3 == 17760256
      && pszStr2
      && (!StrCmpICW(L"DocObject", pszStr2) || !StrCmpICW(L"BrowseInPlace", pszStr2)) )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD, const WCHAR *, _DWORD, _DWORD))(**(_DWORD **)(*a5 + 12) + 20))(
        *(_DWORD *)(**(_DWORD **)(*a5 + 12) + 20),
        *(_DWORD *)(*a5 + 12),
        pszStr2,
        0,
        a5[1]);
    }
  }
  else if ( (a3 & a2) == a2 )
  {
    v6 = (*(int (__thiscall **)(void *, int *))(*(_DWORD *)this + 24))(this, &v9);
    CAssocElement::_QueryKeyValAny<_lambda_485d0727f973e0f1605f367d227996dc_>(v9, v6, v7, a3, pszStr2, a5);
  }
  return MapFnFToNoAssoc(v8);
}
