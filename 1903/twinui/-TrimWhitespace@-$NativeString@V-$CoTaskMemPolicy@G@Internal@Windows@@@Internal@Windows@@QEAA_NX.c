/*
 * XREFs of ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x18042CE48
 * Callers:
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18042B858 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 *     ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x18042D680 (-_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 * Callees:
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 */

char __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *this)
{
  unsigned __int64 cchStringData; // rbx
  char v2; // di
  char v4; // r14
  unsigned __int64 v5; // rbp

  cchStringData = this->_cchStringData;
  v2 = 0;
  if ( cchStringData == -1LL )
  {
    if ( this->_pszStringData )
    {
      cchStringData = -1LL;
      do
        ++cchStringData;
      while ( this->_pszStringData[cchStringData] );
    }
    else
    {
      cchStringData = 0LL;
    }
    this->_cchStringData = cchStringData;
  }
  for ( ; cchStringData; --cchStringData )
  {
    if ( !wcschr(asc_180547548, this->_pszStringData[cchStringData - 1]) )
      break;
  }
  if ( cchStringData == this->_cchStringData )
  {
    cchStringData = this->_cchStringData;
    v4 = 0;
  }
  else
  {
    v4 = 1;
    this->_pszStringData[cchStringData] = 0;
    this->_cchStringData = cchStringData;
  }
  if ( cchStringData == -1LL )
  {
    if ( this->_pszStringData )
    {
      cchStringData = -1LL;
      do
        ++cchStringData;
      while ( this->_pszStringData[cchStringData] );
    }
    else
    {
      cchStringData = 0LL;
    }
    this->_cchStringData = cchStringData;
  }
  v5 = 0LL;
  if ( cchStringData )
  {
    do
    {
      if ( !wcschr(asc_180547548, this->_pszStringData[v5]) )
        break;
      ++v5;
    }
    while ( v5 < this->_cchStringData );
    if ( v5 )
    {
      memmove_0(this->_pszStringData, &this->_pszStringData[v5], 2 * (this->_cchStringData - v5) + 2);
      this->_cchStringData -= v5;
      return 1;
    }
  }
  if ( v4 )
    return 1;
  return v2;
}
