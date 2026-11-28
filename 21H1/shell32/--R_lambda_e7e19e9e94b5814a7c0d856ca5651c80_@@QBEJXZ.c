/*
 * XREFs of ??R_lambda_e7e19e9e94b5814a7c0d856ca5651c80_@@QBEJXZ @ 0x69997D9C
 * Callers:
 *     ?GetMDMPolicy@CDefaultAssociationsProfileHandler@@AAEJPAPAUHSTRING__@@@Z @ 0x69968C95 (-GetMDMPolicy@CDefaultAssociationsProfileHandler@@AAEJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x6996C891 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x69A36808 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 */

void *__thiscall _lambda_e7e19e9e94b5814a7c0d856ca5651c80_::operator()(HSTRING ***this)
{
  void *Policy; // eax
  void *v3; // esi
  int v4; // eax
  unsigned int v6; // [esp+0h] [ebp-58h]
  const char *v7; // [esp+4h] [ebp-54h]
  int v8; // [esp+8h] [ebp-50h]
  _BYTE v9[20]; // [esp+10h] [ebp-48h] BYREF
  int v10; // [esp+24h] [ebp-34h]
  char *v11; // [esp+28h] [ebp-30h] BYREF
  int v12; // [esp+2Ch] [ebp-2Ch] BYREF
  _DWORD v13[3]; // [esp+30h] [ebp-28h] BYREF
  char *v14[6]; // [esp+3Ch] [ebp-1Ch] BYREF
  int v15; // [esp+54h] [ebp-4h]

  v13[0] = 1;
  v13[1] = 2;
  v12 = 0;
  Policy = (void *)PolicyManager_GetPolicy(L"ApplicationDefaults", &stru_698538C0, v13, &v12);
  v3 = Policy;
  if ( (int)Policy >= 0 )
  {
    memset(v14, 0, 12);
    v15 = 0;
    if ( *(_DWORD *)(v12 + 8) != 2
      || (v3 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         v14,
                         *(const unsigned __int16 **)(v12 + 12),
                         0xFFFFFFFF),
          (int)v3 >= 0)
      && (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(v14)
       || (v11 = v14[0],
           v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v9, &v11, v14[0]),
           v3 = (void *)WindowsDuplicateString(*(HSTRING *)(v4 + 20), **this),
           v10 = 0,
           (int)v3 >= 0)) )
    {
      v3 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        v3,
        v6,
        v7,
        v8);
    }
    v15 = 3;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      Policy,
      v6,
      v7,
      v8);
  }
  return v3;
}
