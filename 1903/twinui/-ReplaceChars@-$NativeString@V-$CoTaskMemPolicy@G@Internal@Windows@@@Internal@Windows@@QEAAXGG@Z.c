/*
 * XREFs of ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z @ 0x1803D2544
 * Callers:
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z @ 0x1803D2EA8 (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z @ 0x180418F9C (-GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *this,
        const wchar_t wcFind,
        const wchar_t wcReplace)
{
  unsigned __int64 cchStringData; // rdx
  unsigned __int64 v4; // rax

  cchStringData = this->_cchStringData;
  v4 = 0LL;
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
  if ( cchStringData )
  {
    do
    {
      if ( this->_pszStringData[v4] == 47 )
        this->_pszStringData[v4] = 92;
      ++v4;
    }
    while ( v4 < this->_cchStringData );
  }
}
