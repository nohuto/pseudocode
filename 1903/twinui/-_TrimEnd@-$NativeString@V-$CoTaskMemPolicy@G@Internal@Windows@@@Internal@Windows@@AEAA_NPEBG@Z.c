/*
 * XREFs of ?_TrimEnd@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAA_NPEBG@Z @ 0x1801B4358
 * Callers:
 *     ?_ParseTargetId@CJsonSerializer@@AEAAJPEBGPEAPEAG1@Z @ 0x1801C4DB0 (-_ParseTargetId@CJsonSerializer@@AEAAJPEBGPEAPEAG1@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_TrimEnd(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *this,
        const wchar_t *pszTrim)
{
  unsigned __int64 cchStringData; // rbx
  char i; // si

  cchStringData = this->_cchStringData;
  if ( cchStringData == -1LL )
  {
    if ( this->_pszStringData )
    {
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
  for ( i = 1; cchStringData; --cchStringData )
  {
    if ( !wcschr(pszTrim, this->_pszStringData[cchStringData - 1]) )
      break;
  }
  if ( cchStringData == this->_cchStringData )
    return 0;
  this->_pszStringData[cchStringData] = 0;
  this->_cchStringData = cchStringData;
  return i;
}
