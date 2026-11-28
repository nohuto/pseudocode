/*
 * XREFs of _anonymous_namespace_::GetPackageFamilyNameFromAumid @ 0x180052DB0
 * Callers:
 *     _lambda_017b2ffdbfd84a00dcd5802344e3553d_::operator() @ 0x180052E88 (_lambda_017b2ffdbfd84a00dcd5802344e3553d_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall anonymous_namespace_::GetPackageFamilyNameFromAumid(
        const wchar_t *appUserModelId,
        wchar_t **packageFamilyName)
{
  wchar_t *v4; // rax
  HRESULT v5; // eax
  unsigned int v6; // ebx
  wchar_t *pszStringData; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > pfn; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v4 = wcschr(appUserModelId, 0x21u);
  if ( !v4 )
    return 2147943568LL;
  memset(&pfn, 0, sizeof(pfn));
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &pfn,
         appUserModelId,
         v4 - appUserModelId);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x5E0u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v5);
  }
  else
  {
    pszStringData = pfn._pszStringData;
    memset(&pfn, 0, sizeof(pfn));
    v6 = 0;
    *packageFamilyName = pszStringData;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pfn);
  return v6;
}
