/*
 * XREFs of ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x18048B9E4
 * Callers:
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18048A4B8 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 *     ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x18048C078 (-_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 * Callees:
 *     ?_TrimStart@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAA_NPEBG@Z @ 0x18048CAB4 (-_TrimStart@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAA_NPEBG@.c)
 */

bool __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *this,
        const wchar_t *a2)
{
  wchar_t *pszStringData; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 i; // rdi
  unsigned __int64 cchStringData; // rsi
  bool result; // al

  if ( this->_cchStringData == -1LL )
  {
    pszStringData = this->_pszStringData;
    if ( pszStringData )
    {
      v4 = -1LL;
      do
        ++v4;
      while ( pszStringData[v4] );
    }
    else
    {
      v4 = 0LL;
    }
    this->_cchStringData = v4;
  }
  for ( i = this->_cchStringData; i; --i )
  {
    if ( !wcschr(asc_18053DC28, this->_pszStringData[i - 1]) )
      break;
  }
  cchStringData = this->_cchStringData;
  if ( i != cchStringData )
  {
    this->_pszStringData[i] = 0;
    this->_cchStringData = i;
  }
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_TrimStart(this, a2);
  if ( result || i != cchStringData )
    return 1;
  return result;
}
