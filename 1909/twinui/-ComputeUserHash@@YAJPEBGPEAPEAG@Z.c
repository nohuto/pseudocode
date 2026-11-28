/*
 * XREFs of ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x18026AB04
 * Callers:
 *     ?IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x18026CB2C (-IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003365C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003624C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHGetUserSid @ 0x18003F474 (SHGetUserSid.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180121B18 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18018DD78 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?close_reset@?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x180191A50 (-close_reset@-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_constant@_K$0.c)
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x18043F834 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 */

__int64 __fastcall ComputeUserHash(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  __int64 v3; // r8
  HLOCAL v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rbx
  LPWSTR v11; // rsi
  struct HashAlgorithms::HASH_RESULT *v12; // r9
  __int64 v13; // rdx
  void *v14; // rcx
  struct HashAlgorithms::HASH_RESULT *v16; // [rsp+28h] [rbp-49h]
  HLOCAL hMem; // [rsp+38h] [rbp-39h] BYREF
  LPWSTR lpsz; // [rsp+40h] [rbp-31h] BYREF
  DWORD cchLength[2]; // [rsp+48h] [rbp-29h]
  __int64 v20; // [rsp+50h] [rbp-21h]
  void **v21; // [rsp+58h] [rbp-19h] BYREF
  unsigned __int16 v22[32]; // [rsp+68h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  *a2 = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hMem);
  v4 = hMem;
  if ( hMem )
    wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(hMem);
  hMem = 0LL;
  v5 = SHGetUserSid(v4, (LPWSTR *)&hMem, v3);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = -1LL;
    lpsz = 0LL;
    *(_QWORD *)cchLength = 0LL;
    v20 = 0LL;
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&lpsz,
           (__int64)hMem,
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
        v10 = *(_QWORD *)cchLength;
        v11 = lpsz;
        if ( *(_QWORD *)cchLength == -1LL )
        {
          if ( lpsz )
          {
            v10 = -1LL;
            do
              ++v10;
            while ( lpsz[v10] );
          }
          else
          {
            v10 = 0LL;
          }
          *(_QWORD *)cchLength = v10;
        }
        CharLowerBuffW(lpsz, v10);
        v21 = &HashAlgorithms::PatentHash::`vftable';
        if ( v10 == -1 )
        {
          if ( v11 )
          {
            v10 = -1LL;
            do
              ++v10;
            while ( v11[v10] );
          }
          else
          {
            v10 = 0LL;
          }
          *(_QWORD *)cchLength = v10;
        }
        v8 = HashAlgorithms::PatentHashBase::BuildHashStrings(
               (HashAlgorithms::PatentHashBase *)&v21,
               v11,
               2 * (int)v10 + 2,
               v12,
               (struct HashAlgorithms::HASH_RESULT *)v22);
        v6 = v8;
        if ( v8 >= 0 )
        {
          do
            ++v7;
          while ( v22[v7] );
          v8 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, v22, v7, (__int64)v16, (void **)a2);
          v6 = v8;
          if ( v8 >= 0 )
            goto LABEL_29;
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
LABEL_29:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6C,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\progidhelpers.h",
    (const char *)(unsigned int)v5);
LABEL_30:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&hMem);
  return v6;
}
