/*
 * XREFs of ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x18026BD04
 * Callers:
 *     ?IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x18026DD2C (-IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHGetUserSid @ 0x180064774 (SHGetUserSid.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180120D20 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18018EF6C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?close_reset@?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x180192C80 (-close_reset@-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_constant@_K$0.c)
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x18043A524 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 */

__int64 __fastcall ComputeUserHash(const wchar_t *hashString, wchar_t **additionalHashString)
{
  int v3; // r8d
  wchar_t *pszStringData; // rcx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // rdi
  HRESULT v8; // eax
  unsigned int v9; // edx
  unsigned __int64 cchStringDataCapacity; // rbx
  _WORD *cchStringData; // rsi
  HashAlgorithms::HASH_RESULT *v12; // r9
  unsigned int v13; // edx
  void *v14; // rcx
  HashAlgorithms::HASH_RESULT *pvBuffer; // [rsp+28h] [rbp-49h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > buffer; // [rsp+38h] [rbp-39h] BYREF
  HashAlgorithms::PatentHash hash; // [rsp+50h] [rbp-21h]
  HashAlgorithms::PatentHashBase v19; // [rsp+58h] [rbp-19h] BYREF
  HashAlgorithms::HASH_RESULT hashResult; // [rsp+60h] [rbp-11h] BYREF
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  *additionalHashString = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&buffer);
  pszStringData = buffer._pszStringData;
  if ( buffer._pszStringData )
    wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(buffer._pszStringData);
  buffer._pszStringData = 0LL;
  v5 = SHGetUserSid((_TOKEN_USER *)pszStringData, &buffer._pszStringData, v3);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = -1LL;
    buffer._cchStringData = 0LL;
    buffer._cchStringDataCapacity = 0LL;
    hash.__vftable = 0LL;
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&buffer._cchStringData,
           buffer._pszStringData,
           0xFFFFFFFFFFFFFFFFuLL);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
             (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&buffer._cchStringData,
             L"{925086B4-F955-408C-A2BB-BDBF0706A175}");
      v6 = v8;
      if ( v8 >= 0 )
      {
        cchStringDataCapacity = buffer._cchStringDataCapacity;
        cchStringData = (_WORD *)buffer._cchStringData;
        if ( buffer._cchStringDataCapacity == -1LL )
        {
          if ( buffer._cchStringData )
          {
            cchStringDataCapacity = -1LL;
            do
              ++cchStringDataCapacity;
            while ( *(_WORD *)(buffer._cchStringData + 2 * cchStringDataCapacity) );
          }
          else
          {
            cchStringDataCapacity = 0LL;
          }
          buffer._cchStringDataCapacity = cchStringDataCapacity;
        }
        CharLowerBuffW((LPWSTR)buffer._cchStringData, cchStringDataCapacity);
        v19.__vftable = (HashAlgorithms::PatentHashBase_vtbl *)HashAlgorithms::PatentHash::`vftable';
        if ( cchStringDataCapacity == -1LL )
        {
          if ( cchStringData )
          {
            cchStringDataCapacity = -1LL;
            do
              ++cchStringDataCapacity;
            while ( cchStringData[cchStringDataCapacity] );
          }
          else
          {
            cchStringDataCapacity = 0LL;
          }
          buffer._cchStringDataCapacity = cchStringDataCapacity;
        }
        v8 = HashAlgorithms::PatentHashBase::BuildHashStrings(
               &v19,
               cchStringData,
               2 * cchStringDataCapacity + 2,
               v12,
               (HashAlgorithms::HASH_RESULT *)&hashResult.szHash[4]);
        v6 = v8;
        if ( v8 >= 0 )
        {
          do
            ++v7;
          while ( hashResult.szHash[v7 + 4] );
          v8 = _AllocStringWorker<CTCoAllocPolicy>(
                 v14,
                 v13,
                 &hashResult.szHash[4],
                 v7,
                 (unsigned __int64)pvBuffer,
                 additionalHashString);
          v6 = v8;
          if ( v8 >= 0 )
            goto LABEL_29;
          v9 = 123;
        }
        else
        {
          v9 = 122;
        }
      }
      else
      {
        v9 = 114;
      }
    }
    else
    {
      v9 = 112;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v9, "internal\\onecoreuapshell\\private\\inc\\progidhelpers.h", v8);
LABEL_29:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&buffer._cchStringData);
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x6Cu, "internal\\onecoreuapshell\\private\\inc\\progidhelpers.h", v5);
LABEL_30:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (__cdecl*)(void *),&LocalFree,wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t> > > *)&buffer);
  return v6;
}
