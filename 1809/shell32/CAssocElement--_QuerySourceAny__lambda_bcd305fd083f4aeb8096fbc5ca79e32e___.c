/*
 * XREFs of CAssocElement::_QuerySourceAny__lambda_bcd305fd083f4aeb8096fbc5ca79e32e___ @ 0x180006ACC
 * Callers:
 *     ?QueryExists@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1800067C0 (-QueryExists@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x180006840 (-QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     CAssocElement::_QueryKeyValAny__lambda_bcd305fd083f4aeb8096fbc5ca79e32e___ @ 0x1801FDAAC (CAssocElement--_QueryKeyValAny__lambda_bcd305fd083f4aeb8096fbc5ca79e32e___.c)
 */

__int64 __fastcall CAssocElement::_QuerySourceAny__lambda_bcd305fd083f4aeb8096fbc5ca79e32e___(
        __int64 a1,
        int a2,
        int a3,
        const WCHAR *a4,
        __int64 a5)
{
  int v7; // ebx
  int v9; // eax
  int v10; // ecx
  int v11; // r9d
  int KeyValAny__lambda_bcd305fd083f4aeb8096fbc5ca79e32e; // eax
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF

  if ( a3 != 17760256 && a3 != 18284545 )
  {
    if ( (a2 & a3) != a2 )
      return (unsigned int)-2147023741;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 48LL))(a1, &v13);
    KeyValAny__lambda_bcd305fd083f4aeb8096fbc5ca79e32e = CAssocElement::_QueryKeyValAny__lambda_bcd305fd083f4aeb8096fbc5ca79e32e___(
                                                           v10,
                                                           v13,
                                                           v9,
                                                           v11,
                                                           a3,
                                                           (__int64)a4,
                                                           a5);
    goto LABEL_14;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const WCHAR *))(**(_QWORD **)(*(_QWORD *)a5 + 24LL) + 56LL))(
         *(_QWORD *)(*(_QWORD *)a5 + 24LL),
         0LL,
         a4);
  if ( v7 < 0 && a3 == 17760256 && a4 && (!StrCmpICW(L"DocObject", a4) || !StrCmpICW(L"BrowseInPlace", a4)) )
  {
    KeyValAny__lambda_bcd305fd083f4aeb8096fbc5ca79e32e = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, _QWORD))(**(_QWORD **)(*(_QWORD *)a5 + 24LL) + 56LL))(
                                                           *(_QWORD *)(*(_QWORD *)a5 + 24LL),
                                                           a4,
                                                           0LL);
LABEL_14:
    v7 = KeyValAny__lambda_bcd305fd083f4aeb8096fbc5ca79e32e;
  }
  if ( v7 == -2147024894 )
    return (unsigned int)-2147023741;
  return (unsigned int)v7;
}
