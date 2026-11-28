/*
 * XREFs of ?_BindAppDetailsWorker@CTransportControlsManager@@AEAAJPEBG@Z @ 0x18046E708
 * Callers:
 *     ?_BindAppDetails@CTransportControlsManager@@AEAAJXZ @ 0x18046E614 (-_BindAppDetails@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18004FDD0 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z @ 0x180467DF8 (-SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z.c)
 *     ?_GetModernAppDetails@CTransportControlsManager@@AEAAJPEBGPEAPEAG1@Z @ 0x18046F37C (-_GetModernAppDetails@CTransportControlsManager@@AEAAJPEBGPEAPEAG1@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_BindAppDetailsWorker(
        CTransportControlsManager *this,
        const wchar_t *szAppId)
{
  CTransportControlsManager *v4; // rcx
  int ModernAppDetails; // ebx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppDisplayName; // [rsp+20h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFullName; // [rsp+38h] [rbp-18h] BYREF

  memset(&spszAppDisplayName, 0, sizeof(spszAppDisplayName));
  if ( (int)ParseAppUserModelId(szAppId, 0LL, 0LL) < 0 )
  {
    ModernAppDetails = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         &spszAppDisplayName,
                         szAppId,
                         0xFFFFFFFFFFFFFFFFuLL);
  }
  else
  {
    memset(&spszPackageFullName, 0, sizeof(spszPackageFullName));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
    spszPackageFullName._cchStringData = -1LL;
    spszPackageFullName._cchStringDataCapacity = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppDisplayName);
    spszAppDisplayName._cchStringData = -1LL;
    spszAppDisplayName._cchStringDataCapacity = -1LL;
    ModernAppDetails = CTransportControlsManager::_GetModernAppDetails(
                         v4,
                         szAppId,
                         &spszAppDisplayName._pszStringData,
                         &spszPackageFullName._pszStringData);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
  }
  if ( ModernAppDetails >= 0 )
    ModernAppDetails = CTransportControlsElement::SetArtistName(this->_pTCElement, spszAppDisplayName._pszStringData);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppDisplayName);
  return (unsigned int)ModernAppDetails;
}
