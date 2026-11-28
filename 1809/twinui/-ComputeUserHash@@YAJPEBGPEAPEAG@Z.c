/*
 * XREFs of ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x18024F934
 * Callers:
 *     ?IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x1802517A8 (-IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180043BDC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18004920C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     SHGetUserSid @ 0x1800493DC (SHGetUserSid.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F674C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1800FFC38 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?close_reset@?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x180172B30 (-close_reset@-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_constant@_K$0.c)
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x18041FF6C (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 */

__int64 __fastcall ComputeUserHash(const unsigned __int16 *a1, char **a2)
{
  __int64 v3; // r8
  HLOCAL v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // rdx
  struct HashAlgorithms::HASH_RESULT *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct HashAlgorithms::HASH_RESULT *v14; // [rsp+20h] [rbp-49h]
  HLOCAL hMem; // [rsp+30h] [rbp-39h] BYREF
  LPWSTR lpsz; // [rsp+38h] [rbp-31h] BYREF
  DWORD cchLength[2]; // [rsp+40h] [rbp-29h]
  __int64 v18; // [rsp+48h] [rbp-21h]
  void **v19; // [rsp+50h] [rbp-19h] BYREF
  int v20[16]; // [rsp+60h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  *a2 = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hMem);
  v4 = hMem;
  if ( hMem )
    wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>::close_reset(hMem);
  hMem = 0LL;
  v5 = SHGetUserSid(v4, (LPWSTR *)&hMem, v3);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = -1LL;
    lpsz = 0LL;
    *(_QWORD *)cchLength = 0LL;
    v18 = 0LL;
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&lpsz,
           (const unsigned __int16 *)hMem,
           0xFFFFFFFFFFFFFFFFuLL);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
             (__int64)&lpsz,
             (__int64)L"{925086B4-F955-408C-A2BB-BDBF0706A175}");
      v6 = v8;
      if ( v8 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
        CharLowerBuffW(lpsz, cchLength[0]);
        v19 = &HashAlgorithms::PatentHash::`vftable';
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
        v8 = HashAlgorithms::PatentHashBase::BuildHashStrings(
               (HashAlgorithms::PatentHashBase *)&v19,
               lpsz,
               2 * cchLength[0] + 2,
               v10,
               (struct HashAlgorithms::HASH_RESULT *)v20);
        v6 = v8;
        if ( v8 >= 0 )
        {
          do
            ++v7;
          while ( *((_WORD *)v20 + v7) );
          v8 = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, (const char *)v20, v7, (__int64)v14, a2);
          v6 = v8;
          if ( v8 >= 0 )
            goto LABEL_15;
          v9 = 123LL;
        }
        else
        {
          v9 = 122LL;
        }
      }
      else
      {
        v9 = 114LL;
      }
    }
    else
    {
      v9 = 112LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\progidhelpers.h",
      (const char *)(unsigned int)v8);
LABEL_15:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6C,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\progidhelpers.h",
    (const char *)(unsigned int)v5);
LABEL_16:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(&hMem);
  return v6;
}
