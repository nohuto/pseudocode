/*
 * XREFs of ComputeUserHash @ 0x1802862F0
 * Callers:
 *     ?IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x18028408C (-IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 *     ?DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@E@Z @ 0x1802C9E60 (-DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCategory@.c)
 * Callees:
 *     SHGetUserSid @ 0x180053C70 (SHGetUserSid.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18007BB98 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180083F88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B0820 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1801070F0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x180522F08 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComputeUserHash(__int64 a1, char **a2)
{
  void *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  unsigned __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // rdx
  struct HashAlgorithms::HASH_RESULT *v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct HashAlgorithms::HASH_RESULT *v13; // [rsp+20h] [rbp-49h]
  HLOCAL hMem; // [rsp+30h] [rbp-39h] BYREF
  LPWSTR lpsz; // [rsp+38h] [rbp-31h] BYREF
  DWORD cchLength[2]; // [rsp+40h] [rbp-29h]
  __int64 v17; // [rsp+48h] [rbp-21h]
  void **v18; // [rsp+50h] [rbp-19h] BYREF
  WCHAR v19[32]; // [rsp+60h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  *a2 = 0LL;
  hMem = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &hMem,
    0LL);
  v4 = SHGetUserSid(v3, (LPWSTR *)&hMem);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6C,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\ProgIDHelpers.h",
      (const char *)(unsigned int)v4);
    goto LABEL_14;
  }
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v17 = 0LL;
  v6 = -1LL;
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&lpsz,
         (const unsigned __int16 *)hMem,
         0xFFFFFFFFFFFFFFFFuLL);
  v5 = v7;
  if ( v7 >= 0 )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
           (__int64)&lpsz,
           (__int64)L"{925086B4-F955-408C-A2BB-BDBF0706A175}");
    v5 = v7;
    if ( v7 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
      CharLowerBuffW(lpsz, cchLength[0]);
      v18 = &HashAlgorithms::PatentHash::`vftable';
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
      v7 = HashAlgorithms::PatentHashBase::BuildHashStrings(
             (HashAlgorithms::PatentHashBase *)&v18,
             lpsz,
             2 * cchLength[0] + 2,
             v9,
             (struct HashAlgorithms::HASH_RESULT *)v19);
      v5 = v7;
      if ( v7 >= 0 )
      {
        do
          ++v6;
        while ( v19[v6] );
        v7 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, v19, v6, (__int64)v13, a2);
        v5 = v7;
        if ( v7 >= 0 )
          goto LABEL_13;
        v8 = 123LL;
      }
      else
      {
        v8 = 122LL;
      }
    }
    else
    {
      v8 = 114LL;
    }
  }
  else
  {
    v8 = 112LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\ProgIDHelpers.h",
    (const char *)(unsigned int)v7);
LABEL_13:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
LABEL_14:
  if ( hMem )
    LocalFree(hMem);
  return v5;
}
