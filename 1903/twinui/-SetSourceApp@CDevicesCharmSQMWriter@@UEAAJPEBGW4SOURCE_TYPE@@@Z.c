/*
 * XREFs of ?SetSourceApp@CDevicesCharmSQMWriter@@UEAAJPEBGW4SOURCE_TYPE@@@Z @ 0x180397440
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006F1A0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 */

__int64 __fastcall CDevicesCharmSQMWriter::SetSourceApp(
        CDevicesCharmSQMWriter *this,
        const wchar_t *pszAppId,
        SOURCE_TYPE sourceType)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_spszSourceAppPackageFullName; // rdi
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *v6; // rcx
  int v7; // edx
  wchar_t *pszStringData; // rcx

  p_spszSourceAppPackageFullName = &this->_spszSourceAppPackageFullName;
  v6 = &this->_spszSourceAppPackageFullName;
  if ( sourceType == SOURCE_TYPE_WIN8 )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(v6, 0LL);
    if ( v7 < 0 )
      goto LABEL_9;
    pszStringData = p_spszSourceAppPackageFullName->_pszStringData;
    goto LABEL_8;
  }
  pszAppId = L"Desktop";
  if ( sourceType != SOURCE_TYPE_WINBLUE )
    pszAppId = L"StartScreen";
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(v6, 0LL);
  if ( v7 >= 0 )
  {
    pszStringData = p_spszSourceAppPackageFullName->_pszStringData;
LABEL_8:
    *pszStringData = 0;
    p_spszSourceAppPackageFullName->_cchStringData = 0LL;
  }
LABEL_9:
  if ( v7 >= 0 )
    return (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           &this->_spszSourceUserAppModelID,
                           pszAppId,
                           0xFFFFFFFFFFFFFFFFuLL);
  return (unsigned int)v7;
}
