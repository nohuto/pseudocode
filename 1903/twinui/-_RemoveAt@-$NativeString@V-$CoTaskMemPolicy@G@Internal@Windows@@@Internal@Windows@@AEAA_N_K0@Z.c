/*
 * XREFs of ?_RemoveAt@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAA_N_K0@Z @ 0x18042AD2C
 * Callers:
 *     RemoveHitHighlighting @ 0x18042ADCC (RemoveHitHighlighting.c)
 * Callees:
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 */

char __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_RemoveAt(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *this,
        unsigned __int64 iElem,
        unsigned __int64 a3)
{
  unsigned __int64 cchStringData; // rax
  char v4; // bl
  wchar_t *pszStringData; // rcx
  __int64 v7; // rsi

  cchStringData = this->_cchStringData;
  v4 = 0;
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
  if ( iElem < cchStringData )
  {
    v7 = 1LL;
    if ( cchStringData - iElem <= 1 )
      v7 = cchStringData - iElem;
    if ( v7 )
    {
      memmove_0(&this->_pszStringData[iElem], &this->_pszStringData[iElem + v7], 2 * (cchStringData - iElem - v7));
      this->_cchStringData -= v7;
      cchStringData = this->_cchStringData;
    }
    this->_pszStringData[cchStringData] = 0;
    return 1;
  }
  return v4;
}
