/*
 * XREFs of ?_GetDataFormatsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803DBEBC
 * Callers:
 *     ?_ActivateStore@SharingUI@@AEAAJXZ @ 0x1803DAAB4 (-_ActivateStore@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD494 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 */

__int64 __fastcall SharingUI::_GetDataFormatsQuery(
        SharingUI *this,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *dataFormatQueryString)
{
  wchar_t **parray; // rbx
  __int64 v4; // rdi
  unsigned __int64 v5; // rsi
  HRESULT v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  parray = this->_rgpszDataFormats._parray;
  v4 = 0LL;
  v5 = this->_rgpszDataFormats._celem & 0x1FFFFFFFFFFFFFFFLL;
  if ( parray > &parray[this->_rgpszDataFormats._celem] )
    v5 = 0LL;
  if ( v5 )
  {
    do
    {
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
             dataFormatQueryString,
             L"%s%s,",
             L"shareTargetDataFormat-",
             *parray);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x1ACu,
          "shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
          v6);
      ++parray;
      ++v4;
    }
    while ( v4 != v5 );
  }
  return 0LL;
}
