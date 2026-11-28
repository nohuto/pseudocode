/*
 * XREFs of ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z @ 0x1803D2EA8
 * Callers:
 *     ?GetAppProperties@WindowsTip@UI@Internal@Windows@@YAJPEBGPEAPEAG11@Z @ 0x1803CF418 (-GetAppProperties@WindowsTip@UI@Internal@Windows@@YAJPEBGPEAPEAG11@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z @ 0x1803D2544 (-ReplaceChars@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z.c)
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z @ 0x1803D2670 (-Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall ShellMRTHelper::MRTHelperBase::ResolvePath(
        ShellMRTHelper::MRTHelperBase *this,
        wchar_t *relativeString,
        wchar_t **resolvedString)
{
  ShellMRTHelper::MRTHelperBase::MRTResolutionType v6; // edx
  wchar_t v7; // dx
  int v8; // ebx
  wchar_t v9; // r8
  wchar_t *pszStringData; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > resolvedPath; // [rsp+20h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+8h]

  if ( !this->m_allowDefaultScaleFactor && !this->m_scaleFactorSet && !this->m_targetSizeSet )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x75u,
      "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.h");
    __debugbreak();
  }
  memset(&resolvedPath, 0, sizeof(resolvedPath));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&resolvedPath);
  resolvedPath._cchStringData = -1LL;
  resolvedPath._cchStringDataCapacity = -1LL;
  v8 = ShellMRTHelper::MRTHelperBase::Resolve(this, v6, relativeString, &resolvedPath._pszStringData);
  if ( v8 >= 0 )
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(
      &resolvedPath,
      v7,
      v9);
  pszStringData = resolvedPath._pszStringData;
  memset(&resolvedPath, 0, sizeof(resolvedPath));
  *resolvedString = pszStringData;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&resolvedPath);
  return (unsigned int)v8;
}
