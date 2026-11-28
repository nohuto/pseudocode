/*
 * XREFs of ?_TrimStart@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAA_NPEBG@Z @ 0x1803FEA28
 * Callers:
 *     ?GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z @ 0x1803FE530 (-GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z.c)
 * Callees:
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 */

char __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_TrimStart(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *this,
        const wchar_t *pszTrim)
{
  unsigned __int64 cchStringData; // rax
  wchar_t *pszStringData; // rcx
  unsigned __int64 v6; // rbx
  char v7; // si

  cchStringData = this->_cchStringData;
  if ( cchStringData == -1LL )
  {
    pszStringData = this->_pszStringData;
    if ( pszStringData )
    {
      do
        ++cchStringData;
      while ( pszStringData[cchStringData] );
    }
    else
    {
      cchStringData = 0LL;
    }
    this->_cchStringData = cchStringData;
  }
  v6 = 0LL;
  if ( !cchStringData )
    return 0;
  v7 = 1;
  do
  {
    if ( !wcschr(pszTrim, this->_pszStringData[v6]) )
      break;
    ++v6;
  }
  while ( v6 < this->_cchStringData );
  if ( !v6 )
    return 0;
  memmove_0(this->_pszStringData, &this->_pszStringData[v6], 2 * (this->_cchStringData - v6) + 2);
  this->_cchStringData -= v6;
  return v7;
}
