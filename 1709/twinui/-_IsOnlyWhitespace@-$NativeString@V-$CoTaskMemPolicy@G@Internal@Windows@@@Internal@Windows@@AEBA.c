/*
 * XREFs of ?_IsOnlyWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ @ 0x1801F8530
 * Callers:
 *     ?IsEmptyIgnoringWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1801F2064 (-IsEmptyIgnoringWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo.c)
 * Callees:
 *     <none>
 */

char __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsOnlyWhitespace(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *this)
{
  unsigned __int64 cchStringData; // rbx
  unsigned __int64 v3; // rdi
  char v4; // si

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
  }
  v3 = 0LL;
  if ( !cchStringData )
    return 0;
  v4 = 1;
  do
  {
    if ( !wcschr(asc_18058B5C0, this->_pszStringData[v3]) )
      break;
    ++v3;
  }
  while ( v3 < cchStringData );
  if ( !v3 || v3 != cchStringData )
    return 0;
  return v4;
}
