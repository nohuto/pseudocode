/*
 * XREFs of ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800A9170
 * Callers:
 *     <none>
 * Callees:
 *     CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___ @ 0x18000256C (CAssocShellElement--_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___.c)
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x180010090 (-QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180019F74 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800A92C4 (-_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     CAssocElement::_QuerySourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___ @ 0x1800A9410 (CAssocElement--_QuerySourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z @ 0x180201724 (-GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CAssocProgidElement::QueryString(__int64 a1, unsigned int a2, __int64 a3, WCHAR *a4)
{
  const WCHAR *v8; // rsi
  int v9; // eax
  int ContactServiceDisplayNameForContractId; // ebx
  __int64 v12; // rcx
  HRESULT v13; // eax
  __int64 *v14; // rcx
  __int64 v15; // r10
  const unsigned __int16 *v16; // rcx
  PCWSTR v17; // [rsp+30h] [rbp-50h] BYREF
  __int64 v18; // [rsp+38h] [rbp-48h]
  __int64 v19; // [rsp+40h] [rbp-40h]
  __int64 v20; // [rsp+48h] [rbp-38h] BYREF
  __int64 v21; // [rsp+50h] [rbp-30h]
  __int64 v22; // [rsp+58h] [rbp-28h]
  unsigned __int16 *v23; // [rsp+60h] [rbp-20h] BYREF
  __int64 v24; // [rsp+68h] [rbp-18h]
  __int64 v25; // [rsp+70h] [rbp-10h]

  if ( a2 != 1507328 || !*(_QWORD *)(a1 + 192) )
    goto LABEL_2;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  v12 = *(_QWORD *)(a1 + 192);
  v18 = -1LL;
  v19 = -1LL;
  v13 = QueryValueMuiString(v12, 1507328, 0LL, (__int64)L"FriendlyTypeName", &v17);
  v14 = *(__int64 **)(a1 + 192);
  v15 = *v14;
  if ( v13 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, const wchar_t *))(v15 + 56))(v14, 0LL, L"Action Protocol") < 0 )
      goto LABEL_19;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    v16 = *(const unsigned __int16 **)(a1 + 40);
    v24 = -1LL;
    v25 = -1LL;
    ContactServiceDisplayNameForContractId = GetContactServiceDisplayNameForContractId(v16, &v23);
    if ( ContactServiceDisplayNameForContractId >= 0 )
    {
      v20 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      ContactServiceDisplayNameForContractId = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                 (__int64)&v20,
                                                 (__int64)L"%s %s",
                                                 v17,
                                                 v23);
      if ( ContactServiceDisplayNameForContractId >= 0 )
      {
        *(_QWORD *)a4 = v20;
        v20 = 0LL;
        v22 = 0LL;
        v21 = 0LL;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    if ( ContactServiceDisplayNameForContractId < 0 )
    {
LABEL_19:
      ContactServiceDisplayNameForContractId = 0;
      *(_QWORD *)a4 = v17;
      v17 = 0LL;
      v19 = 0LL;
      v18 = 0LL;
    }
  }
  else
  {
    ContactServiceDisplayNameForContractId = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, WCHAR *))(v15 + 32))(
                                               v14,
                                               0LL,
                                               0LL,
                                               a4);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  if ( ContactServiceDisplayNameForContractId < 0 )
  {
LABEL_2:
    v8 = (const WCHAR *)(a1 - 8);
    if ( (a2 & 0x2000000) != 0 )
    {
      v17 = a4;
      v9 = CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___((__int64)v8, a2, a3, &v17);
    }
    else
    {
      *(_QWORD *)a4 = 0LL;
      v17 = v8;
      v18 = (__int64)a4;
      v9 = CAssocElement::_QuerySourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___(v8, 327680LL, a2, a3, &v17);
    }
    ContactServiceDisplayNameForContractId = v9;
    if ( v9 < 0 )
      return (unsigned int)CAssocProgidElement::_QueryStringFallback(v8, a2, a3, a4);
  }
  return (unsigned int)ContactServiceDisplayNameForContractId;
}
