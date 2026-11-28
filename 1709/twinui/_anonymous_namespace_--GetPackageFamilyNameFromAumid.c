/*
 * XREFs of _anonymous_namespace_::GetPackageFamilyNameFromAumid @ 0x180069754
 * Callers:
 *     _lambda_2653779511ef6ca074efc7050a5d5314_::operator() @ 0x18006949C (_lambda_2653779511ef6ca074efc7050a5d5314_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x57Au,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v5);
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
