/*
 * XREFs of ??R_lambda_67582a3348066df87fdfa91e54421875_@@QEBAJXZ @ 0x180125C84
 * Callers:
 *     ?GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x1800B7380 (-GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180083F88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800A206C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall _lambda_67582a3348066df87fdfa91e54421875_::operator()(HSTRING ***a1)
{
  int Policy; // eax
  unsigned int v3; // ebx
  int v4; // eax
  unsigned int v5; // r8d
  __int64 v6; // rdx
  HSTRING_HEADER *v7; // rax
  const WCHAR *v9; // [rsp+20h] [rbp-60h] BYREF
  HSTRING_HEADER v10; // [rsp+28h] [rbp-58h] BYREF
  __int64 v11; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v12[3]; // [rsp+50h] [rbp-30h] BYREF
  _DWORD v13[4]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v11 = 0LL;
  v13[0] = 1;
  v13[1] = 2;
  Policy = PolicyManager_GetPolicy(L"ApplicationDefaults", L"DefaultAssociationsConfiguration", v13, &v11);
  v3 = Policy;
  if ( Policy >= 0 )
  {
    memset(v12, 0, sizeof(v12));
    if ( *(_DWORD *)(v11 + 8) == 2 )
    {
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)v12,
             *(const unsigned __int16 **)(v11 + 16),
             0xFFFFFFFFFFFFFFFFuLL);
      v3 = v4;
      if ( v4 < 0 )
      {
        v6 = 697LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v6,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
          (const char *)(unsigned int)v4);
LABEL_12:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
        return v3;
      }
      if ( v12[0] )
      {
        if ( *(_WORD *)v12[0] )
        {
          v9 = (const WCHAR *)v12[0];
          v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v10, &v9, v5);
          v4 = WindowsDuplicateString((HSTRING)v7[1].Reserved.Reserved1, **a1);
          v3 = v4;
          if ( v4 < 0 )
          {
            v6 = 700LL;
            goto LABEL_10;
          }
        }
      }
    }
    v3 = 0;
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2B4,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
    (const char *)(unsigned int)Policy);
  return v3;
}
