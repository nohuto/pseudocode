/*
 * XREFs of ?_TrimStart@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAA_NPEBG@Z @ 0x18048CAB4
 * Callers:
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x18048B9E4 (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 * Callees:
 *     <none>
 */

bool __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_TrimStart(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *this,
        const wchar_t *pszTrim)
{
  unsigned __int64 v2; // rax
  wchar_t *pszStringData; // rcx
  unsigned __int64 i; // rbx

  v2 = -1LL;
  if ( this->_cchStringData == -1LL )
  {
    pszStringData = this->_pszStringData;
    if ( pszStringData )
    {
      do
        ++v2;
      while ( pszStringData[v2] );
    }
    else
    {
      v2 = 0LL;
    }
    this->_cchStringData = v2;
  }
  for ( i = 0LL; i < this->_cchStringData; ++i )
  {
    if ( !wcschr(asc_18053DC28, this->_pszStringData[i]) )
      break;
  }
  if ( i )
  {
    memmove(this->_pszStringData, &this->_pszStringData[i], 2 * (this->_cchStringData - i) + 2);
    this->_cchStringData -= i;
  }
  return i != 0;
}
