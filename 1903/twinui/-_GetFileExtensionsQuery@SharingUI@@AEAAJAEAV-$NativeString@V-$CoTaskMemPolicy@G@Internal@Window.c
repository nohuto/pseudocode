/*
 * XREFs of ?_GetFileExtensionsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803AFF70
 * Callers:
 *     ?_ActivateStore@SharingUI@@AEAAJXZ @ 0x1803AE81C (-_ActivateStore@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18009F670 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 */

__int64 __fastcall SharingUI::_GetFileExtensionsQuery(
        SharingUI *this,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *fileExtensionsQueryString)
{
  LPCWCH *parray; // rbx
  __int64 v4; // rdi
  unsigned __int64 v5; // rsi
  LPCWCH v6; // rbp
  HRESULT v7; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]

  parray = (LPCWCH *)this->_rgpszFileExtensions._parray;
  v4 = 0LL;
  v5 = this->_rgpszFileExtensions._celem & 0x1FFFFFFFFFFFFFFFLL;
  if ( parray > &parray[this->_rgpszFileExtensions._celem] )
    v5 = 0LL;
  if ( v5 )
  {
    do
    {
      v6 = *parray;
      if ( CompareStringOrdinal(*parray, -1, L"*", -1, 0) != 2 )
      {
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
               fileExtensionsQueryString,
               L"%s%s,",
               L"shareTargetFileType-",
               v6);
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x1A1u,
            "shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
            v7);
      }
      ++parray;
      ++v4;
    }
    while ( v4 != v5 );
  }
  return 0LL;
}
