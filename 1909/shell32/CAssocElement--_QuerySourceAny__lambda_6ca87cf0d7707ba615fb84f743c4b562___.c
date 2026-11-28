/*
 * XREFs of CAssocElement::_QuerySourceAny__lambda_6ca87cf0d7707ba615fb84f743c4b562___ @ 0x180200694
 * Callers:
 *     ?QueryDirect@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAU_FLAGGED_BYTE_BLOB@@@Z @ 0x180202B90 (-QueryDirect@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAU_FLAGGED_BYTE_BLOB@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     CAssocElement::_QueryKeyValAny__lambda_6ca87cf0d7707ba615fb84f743c4b562___ @ 0x1802003E4 (CAssocElement--_QueryKeyValAny__lambda_6ca87cf0d7707ba615fb84f743c4b562___.c)
 */

__int64 __fastcall CAssocElement::_QuerySourceAny__lambda_6ca87cf0d7707ba615fb84f743c4b562___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        const WCHAR *a4,
        _QWORD *a5)
{
  unsigned int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r9
  int KeyValAny__lambda_6ca87cf0d7707ba615fb84f743c4b562; // eax
  int v11; // ebx
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF

  if ( a3 != 17760256 && a3 != 18284545 )
  {
    if ( (a3 & 0x40000) == 0 )
      return (unsigned int)-2147023741;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 48LL))(a1, &v13);
    KeyValAny__lambda_6ca87cf0d7707ba615fb84f743c4b562 = CAssocElement::_QueryKeyValAny__lambda_6ca87cf0d7707ba615fb84f743c4b562___(
                                                           v8,
                                                           v13,
                                                           v7,
                                                           v9,
                                                           a3,
                                                           (__int64)a4,
                                                           a5);
    goto LABEL_11;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const WCHAR *, _QWORD))(**(_QWORD **)(*a5 + 24LL) + 64LL))(
          *(_QWORD *)(*a5 + 24LL),
          0LL,
          a4,
          a5[1]);
  if ( v11 < 0 && a3 == 17760256 && a4 && (!StrCmpICW(L"DocObject", a4) || !StrCmpICW(L"BrowseInPlace", a4)) )
  {
    KeyValAny__lambda_6ca87cf0d7707ba615fb84f743c4b562 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, _QWORD, _QWORD))(**(_QWORD **)(*a5 + 24LL) + 64LL))(
                                                           *(_QWORD *)(*a5 + 24LL),
                                                           a4,
                                                           0LL,
                                                           a5[1]);
LABEL_11:
    v11 = KeyValAny__lambda_6ca87cf0d7707ba615fb84f743c4b562;
  }
  if ( v11 == -2147024894 )
    return (unsigned int)-2147023741;
  return (unsigned int)v11;
}
