/*
 * XREFs of ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x1801DAB88
 * Callers:
 *     ?IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x1801DC9B0 (-IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180006DB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHGetUserSid @ 0x18003596C (SHGetUserSid.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1800AB1F0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?close_reset@?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x18011F36C (-close_reset@-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_constant@_K$0.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180280F88 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x1803D4068 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 */

__int64 __fastcall ComputeUserHash(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  __int64 v3; // r8
  HLOCAL v4; // rcx
  int v5; // eax
  __int64 v6; // r9
  unsigned int v7; // ebx
  unsigned __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rbx
  LPWSTR v12; // rsi
  struct HashAlgorithms::HASH_RESULT *v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct HashAlgorithms::HASH_RESULT *v17; // [rsp+28h] [rbp-49h]
  HLOCAL hMem; // [rsp+38h] [rbp-39h] BYREF
  LPWSTR lpsz; // [rsp+40h] [rbp-31h] BYREF
  DWORD cchLength[2]; // [rsp+48h] [rbp-29h]
  __int64 v21; // [rsp+50h] [rbp-21h]
  void **v22; // [rsp+58h] [rbp-19h] BYREF
  unsigned __int16 v23[32]; // [rsp+68h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  *a2 = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hMem);
  v4 = hMem;
  if ( hMem )
    wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>::close_reset(hMem);
  hMem = 0LL;
  v5 = SHGetUserSid(v4, (LPWSTR *)&hMem, v3);
  v7 = v5;
  if ( v5 >= 0 )
  {
    v8 = -1LL;
    lpsz = 0LL;
    *(_QWORD *)cchLength = 0LL;
    v21 = 0LL;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &lpsz,
           (__int64)hMem,
           0xFFFFFFFFFFFFFFFFuLL,
           v6);
    v7 = v9;
    if ( v9 >= 0 )
    {
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
             (__int64 *)&lpsz,
             (char *)L"{925086B4-F955-408C-A2BB-BDBF0706A175}");
      v7 = v9;
      if ( v9 >= 0 )
      {
        v11 = *(_QWORD *)cchLength;
        v12 = lpsz;
        if ( *(_QWORD *)cchLength == -1LL )
        {
          if ( lpsz )
          {
            v11 = -1LL;
            do
              ++v11;
            while ( lpsz[v11] );
          }
          else
          {
            v11 = 0LL;
          }
          *(_QWORD *)cchLength = v11;
        }
        CharLowerBuffW(lpsz, v11);
        v22 = &HashAlgorithms::PatentHash::`vftable';
        if ( v11 == -1 )
        {
          if ( v12 )
          {
            v11 = -1LL;
            do
              ++v11;
            while ( v12[v11] );
          }
          else
          {
            v11 = 0LL;
          }
          *(_QWORD *)cchLength = v11;
        }
        v9 = HashAlgorithms::PatentHashBase::BuildHashStrings(
               (HashAlgorithms::PatentHashBase *)&v22,
               v12,
               2 * (int)v11 + 2,
               v13,
               (struct HashAlgorithms::HASH_RESULT *)v23);
        v7 = v9;
        if ( v9 >= 0 )
        {
          do
            ++v8;
          while ( v23[v8] );
          v9 = _AllocStringWorker<CTCoAllocPolicy>(v15, v14, v23, v8, (__int64)v17, a2);
          v7 = v9;
          if ( v9 >= 0 )
            goto LABEL_29;
          v10 = 115LL;
        }
        else
        {
          v10 = 114LL;
        }
      }
      else
      {
        v10 = 106LL;
      }
    }
    else
    {
      v10 = 104LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\progidhelpers.h",
      (const char *)(unsigned int)v9);
LABEL_29:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    100LL,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\progidhelpers.h",
    (const char *)(unsigned int)v5);
LABEL_30:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&hMem);
  return v7;
}
