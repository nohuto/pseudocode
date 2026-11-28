/*
 * XREFs of ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180040160
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x18005B280 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     ?_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z @ 0x180083434 (-_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___ @ 0x180014F38 (CAssocShellElement--_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001918C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800402B0 (-_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     CAssocElement::_QuerySourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___ @ 0x18005C2D4 (CAssocElement--_QuerySourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___.c)
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x18009B19C (-QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z @ 0x1801B7958 (-GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CAssocProgidElement::QueryString(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        CAssocShellElement **a4)
{
  CAssocShellElement *v8; // rsi
  int SourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6; // eax
  int ContactServiceDisplayNameForContractId; // ebx
  __int64 v12; // rcx
  int v13; // eax
  __int64 *v14; // rcx
  __int64 v15; // r10
  const unsigned __int16 *v16; // rcx
  CAssocShellElement *v17; // [rsp+30h] [rbp-50h] BYREF
  __int64 v18; // [rsp+38h] [rbp-48h]
  __int64 v19; // [rsp+40h] [rbp-40h]
  CAssocShellElement *v20; // [rsp+48h] [rbp-38h] BYREF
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
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v17);
  v12 = *(_QWORD *)(a1 + 192);
  v18 = -1LL;
  v19 = -1LL;
  v13 = QueryValueMuiString(v12, 1507328LL, 0LL, L"FriendlyTypeName", &v17);
  v14 = *(__int64 **)(a1 + 192);
  v15 = *v14;
  if ( v13 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, const wchar_t *))(v15 + 56))(v14, 0LL, L"Action Protocol") < 0 )
      goto LABEL_19;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v23);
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
                                                 L"%s %s",
                                                 v17,
                                                 v23);
      if ( ContactServiceDisplayNameForContractId >= 0 )
      {
        *a4 = v20;
        v20 = 0LL;
        v22 = 0LL;
        v21 = 0LL;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v20);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v23);
    if ( ContactServiceDisplayNameForContractId < 0 )
    {
LABEL_19:
      ContactServiceDisplayNameForContractId = 0;
      *a4 = v17;
      v17 = 0LL;
      v19 = 0LL;
      v18 = 0LL;
    }
  }
  else
  {
    ContactServiceDisplayNameForContractId = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, CAssocShellElement **))(v15 + 32))(
                                               v14,
                                               0LL,
                                               0LL,
                                               a4);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v17);
  if ( ContactServiceDisplayNameForContractId < 0 )
  {
LABEL_2:
    v8 = (CAssocShellElement *)(a1 - 8);
    if ( (a2 & 0x2000000) != 0 )
    {
      v17 = (CAssocShellElement *)a4;
      SourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6 = CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___(
                                                             v8,
                                                             a2,
                                                             a3,
                                                             &v17);
    }
    else
    {
      *a4 = 0LL;
      v17 = v8;
      v18 = (__int64)a4;
      SourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6 = CAssocElement::_QuerySourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___(
                                                             v8,
                                                             327680LL,
                                                             a2,
                                                             a3);
    }
    ContactServiceDisplayNameForContractId = SourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6;
    if ( SourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6 < 0 )
      return (unsigned int)CAssocProgidElement::_QueryStringFallback(v8, a2, a3, a4);
  }
  return (unsigned int)ContactServiceDisplayNameForContractId;
}
