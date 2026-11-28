/*
 * XREFs of ?QueryDword@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAK@Z @ 0x1800263B0
 * Callers:
 *     ?QueryDword@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAK@Z @ 0x180203630 (-QueryDword@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     CAssocElement::_QueryKeyValAny__lambda_347c1181ff43cecf5cde952d3ad84fa4___ @ 0x180200A4C (CAssocElement--_QueryKeyValAny__lambda_347c1181ff43cecf5cde952d3ad84fa4___.c)
 */

__int64 __fastcall CAssocElement::QueryDword(__int64 a1, int a2, const WCHAR *a3, _DWORD *a4)
{
  _QWORD **v4; // r14
  int v8; // ebx
  int v10; // eax
  int v11; // r9d
  int KeyValAny__lambda_347c1181ff43cecf5cde952d3ad84fa4; // eax
  _QWORD v13[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v14; // [rsp+50h] [rbp-38h] BYREF

  *a4 = 0;
  v4 = (_QWORD **)(a1 - 8);
  v13[0] = a1 - 8;
  v13[1] = a4;
  if ( a2 != 17760256 && a2 != 18284545 )
  {
    if ( (a2 & 0xC0000) != 0xC0000 )
      return (unsigned int)-2147023741;
    v10 = ((__int64 (__fastcall *)(_QWORD **, __int64 *))(*v4)[6])(v4, &v14);
    KeyValAny__lambda_347c1181ff43cecf5cde952d3ad84fa4 = CAssocElement::_QueryKeyValAny__lambda_347c1181ff43cecf5cde952d3ad84fa4___(
                                                           (unsigned int)v13,
                                                           v14,
                                                           v10,
                                                           v11,
                                                           a2,
                                                           (__int64)a3,
                                                           (__int64)v13);
    goto LABEL_14;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 40LL))(*(_QWORD *)(a1 + 16), 0LL);
  if ( v8 < 0 && a2 == 17760256 && a3 && (!StrCmpICW(L"DocObject", a3) || !StrCmpICW(L"BrowseInPlace", a3)) )
  {
    KeyValAny__lambda_347c1181ff43cecf5cde952d3ad84fa4 = (*(__int64 (__fastcall **)(_QWORD *, const WCHAR *, _QWORD, _DWORD *))(*v4[3] + 40LL))(
                                                           v4[3],
                                                           a3,
                                                           0LL,
                                                           a4);
LABEL_14:
    v8 = KeyValAny__lambda_347c1181ff43cecf5cde952d3ad84fa4;
  }
  if ( v8 == -2147024894 )
    return (unsigned int)-2147023741;
  return (unsigned int)v8;
}
