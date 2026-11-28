/*
 * XREFs of ?_RemoveAt@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAA_N_K0@Z @ 0x18047A360
 * Callers:
 *     RemoveHitHighlighting @ 0x180489BE8 (RemoveHitHighlighting.c)
 * Callees:
 *     <none>
 */

char __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_RemoveAt(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *this,
        unsigned __int64 iElem,
        unsigned __int64 a3)
{
  char v3; // bl
  unsigned __int64 v4; // rax
  __int64 v6; // rsi
  wchar_t *pszStringData; // rcx
  unsigned __int64 cchStringData; // r8
  unsigned __int64 v9; // r8

  v3 = 0;
  v4 = -1LL;
  v6 = 1LL;
  if ( this->_cchStringData == -1LL )
  {
    pszStringData = this->_pszStringData;
    if ( pszStringData )
    {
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
  cchStringData = this->_cchStringData;
  if ( iElem < cchStringData )
  {
    v9 = cchStringData - iElem;
    if ( v9 > 1 || (v6 = v9) != 0 )
    {
      memmove(&this->_pszStringData[iElem], &this->_pszStringData[iElem + v6], 2 * (v9 - v6));
      this->_cchStringData -= v6;
    }
    this->_pszStringData[this->_cchStringData] = 0;
    return 1;
  }
  return v3;
}
