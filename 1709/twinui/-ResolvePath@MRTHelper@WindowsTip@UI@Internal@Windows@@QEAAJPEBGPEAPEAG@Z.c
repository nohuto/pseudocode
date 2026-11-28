/*
 * XREFs of ?ResolvePath@MRTHelper@WindowsTip@UI@Internal@Windows@@QEAAJPEBGPEAPEAG@Z @ 0x1803FBB48
 * Callers:
 *     ?GetAppProperties@WindowsTip@UI@Internal@Windows@@YAJPEBGPEAPEAG11@Z @ 0x1803F92C4 (-GetAppProperties@WindowsTip@UI@Internal@Windows@@YAJPEBGPEAPEAG11@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180176074 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Resolve@MRTHelper@WindowsTip@UI@Internal@Windows@@AEAAJW4MRTResolutionType@12345@PEBGPEAPEAG@Z @ 0x1803FB704 (-Resolve@MRTHelper@WindowsTip@UI@Internal@Windows@@AEAAJW4MRTResolutionType@12345@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::MRTHelper::ResolvePath(
        Windows::Internal::UI::WindowsTip::MRTHelper *this,
        const wchar_t *relativeString,
        wchar_t **resolvedString)
{
  Windows::Internal::UI::WindowsTip::MRTHelper::MRTResolutionType v6; // edx
  int v7; // eax
  wchar_t *pszStringData; // rdx
  unsigned int v9; // ebx
  unsigned __int64 cchStringData; // rcx
  unsigned __int64 i; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > resolvedPath; // [rsp+20h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]

  if ( !this->m_allowDefaultScaleFactor && !this->m_scaleFactorSet && !this->m_targetSizeSet )
  {
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 0x44u, "shell\\twinui\\softlanding\\lib\\mrthelper.h");
    __debugbreak();
  }
  memset(&resolvedPath, 0, sizeof(resolvedPath));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&resolvedPath);
  resolvedPath._cchStringData = -1LL;
  resolvedPath._cchStringDataCapacity = -1LL;
  v7 = Windows::Internal::UI::WindowsTip::MRTHelper::Resolve(this, v6, relativeString, &resolvedPath._pszStringData);
  pszStringData = resolvedPath._pszStringData;
  v9 = v7;
  if ( v7 >= 0 )
  {
    cchStringData = resolvedPath._cchStringData;
    if ( resolvedPath._cchStringData == -1LL )
    {
      if ( resolvedPath._pszStringData )
      {
        cchStringData = -1LL;
        do
          ++cchStringData;
        while ( resolvedPath._pszStringData[cchStringData] );
      }
      else
      {
        cchStringData = 0LL;
      }
      resolvedPath._cchStringData = cchStringData;
    }
    for ( i = 0LL; i < cchStringData; ++i )
    {
      if ( pszStringData[i] == 47 )
      {
        pszStringData[i] = 92;
        cchStringData = resolvedPath._cchStringData;
        pszStringData = resolvedPath._pszStringData;
      }
    }
  }
  memset(&resolvedPath, 0, sizeof(resolvedPath));
  *resolvedString = pszStringData;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&resolvedPath);
  return v9;
}
