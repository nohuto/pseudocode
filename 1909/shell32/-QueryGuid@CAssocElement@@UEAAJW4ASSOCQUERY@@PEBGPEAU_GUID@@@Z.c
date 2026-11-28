/*
 * XREFs of ?QueryGuid@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x180002D10
 * Callers:
 *     ?QueryGuid@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x180002480 (-QueryGuid@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z.c)
 *     ?QueryGuid@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x180202C70 (-QueryGuid@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     CAssocElement::_QueryKeyValAny__lambda_4423ceda96ae14e8b81d58756a84f2af___ @ 0x180002E34 (CAssocElement--_QueryKeyValAny__lambda_4423ceda96ae14e8b81d58756a84f2af___.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocElement::QueryGuid(__int64 a1, int a2, const WCHAR *a3, GUID *a4)
{
  _QWORD **v4; // r14
  int v8; // eax
  int v9; // r9d
  int KeyValAny__lambda_4423ceda96ae14e8b81d58756a84f2af; // eax
  int v11; // ebx
  _QWORD v13[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v14; // [rsp+50h] [rbp-38h] BYREF

  v13[1] = a4;
  v4 = (_QWORD **)(a1 - 8);
  v13[0] = a1 - 8;
  *a4 = GUID_NULL;
  if ( a2 != 17760256 && a2 != 18284545 )
  {
    if ( (a2 & 0x440000) != 0x440000 )
      return (unsigned int)-2147023741;
    v8 = ((__int64 (__fastcall *)(_QWORD **, __int64 *))(*v4)[6])(v4, &v14);
    KeyValAny__lambda_4423ceda96ae14e8b81d58756a84f2af = CAssocElement::_QueryKeyValAny__lambda_4423ceda96ae14e8b81d58756a84f2af___(
                                                           (unsigned int)v13,
                                                           v14,
                                                           v8,
                                                           v9,
                                                           a2,
                                                           (__int64)a3,
                                                           (__int64)v13);
    goto LABEL_5;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 48LL))(*(_QWORD *)(a1 + 16), 0LL);
  if ( v11 < 0 && a2 == 17760256 && a3 && (!StrCmpICW(L"DocObject", a3) || !StrCmpICW(L"BrowseInPlace", a3)) )
  {
    KeyValAny__lambda_4423ceda96ae14e8b81d58756a84f2af = (*(__int64 (__fastcall **)(_QWORD *, const WCHAR *, _QWORD, GUID *))(*v4[3] + 48LL))(
                                                           v4[3],
                                                           a3,
                                                           0LL,
                                                           a4);
LABEL_5:
    v11 = KeyValAny__lambda_4423ceda96ae14e8b81d58756a84f2af;
  }
  if ( v11 == -2147024894 )
    return (unsigned int)-2147023741;
  return (unsigned int)v11;
}
