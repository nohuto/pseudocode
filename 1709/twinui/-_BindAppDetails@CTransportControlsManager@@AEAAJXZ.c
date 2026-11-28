/*
 * XREFs of ?_BindAppDetails@CTransportControlsManager@@AEAAJXZ @ 0x18046E614
 * Callers:
 *     ?_UseDefaultTitleIfNessesary@CTransportControlsManager@@AEAAJPEBG0@Z @ 0x18046FF6C (-_UseDefaultTitleIfNessesary@CTransportControlsManager@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x180468060 (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 *     ?_AdviseVisibility@CTransportControlsManager@@AEAAJPEBGW4MediaPlaybackCapabilities@@@Z @ 0x18046E424 (-_AdviseVisibility@CTransportControlsManager@@AEAAJPEBGW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_BindAppDetailsWorker@CTransportControlsManager@@AEAAJPEBG@Z @ 0x18046E708 (-_BindAppDetailsWorker@CTransportControlsManager@@AEAAJPEBG@Z.c)
 *     ?_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z @ 0x18046EE8C (-_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x18046F028 (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_BindAppDetails(CTransportControlsManager *this)
{
  int AppUserModelId; // ebx
  MediaPlaybackCapabilities v3; // r8d
  wchar_t *pszStringData; // rdx
  HRESULT v5; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+20h] [rbp-20h] BYREF
  MediaPlaybackCapabilities mpc; // [rsp+58h] [rbp+18h] BYREF

  memset(&spszAppId, 0, sizeof(spszAppId));
  mpc = MediaPlaybackCapability_None;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  spszAppId._cchStringData = -1LL;
  spszAppId._cchStringDataCapacity = -1LL;
  AppUserModelId = CTransportControlsManager::_GetAppUserModelId(this, &spszAppId._pszStringData);
  if ( AppUserModelId < 0 )
    goto LABEL_8;
  AppUserModelId = CTransportControlsManager::_GetCapabilities(this, &mpc);
  if ( AppUserModelId < 0 )
    goto LABEL_8;
  pszStringData = spszAppId._pszStringData;
  if ( spszAppId._pszStringData && *spszAppId._pszStringData )
  {
    v5 = CTransportControlsManager::_BindAppDetailsWorker(this, spszAppId._pszStringData);
    pszStringData = spszAppId._pszStringData;
    AppUserModelId = v5;
  }
  if ( AppUserModelId < 0 )
LABEL_8:
    CTransportControlsElement::SetVisible(this->_pTCElement, 0);
  else
    CTransportControlsManager::_AdviseVisibility(this, pszStringData, v3);
  if ( AppUserModelId < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17u,
      WPP_675844feb0973edc94eb4a913bb4f7b0_Traceguids,
      AppUserModelId);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  return (unsigned int)AppUserModelId;
}
