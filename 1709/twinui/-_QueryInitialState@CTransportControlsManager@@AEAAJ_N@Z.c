/*
 * XREFs of ?_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z @ 0x18046F800
 * Callers:
 *     ?_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z @ 0x18046F934 (-_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x18046E448 (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ @ 0x18046E7DC (-_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindStreamState@CTransportControlsManager@@AEAAJXZ @ 0x18046EC0C (-_BindStreamState@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x18046EC80 (-_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_BindSwitcher@CTransportControlsManager@@AEAAJXZ @ 0x18046EDB8 (-_BindSwitcher@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x18046F028 (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_QueryInitialState(
        CTransportControlsManager *this,
        bool fRefreshMediaInfo)
{
  int Capabilities; // edi
  PVOID *v5; // rcx
  INowPlayingSession *ptr; // rsi
  MediaPlaybackCapabilities mpc; // [rsp+40h] [rbp+18h] BYREF

  Capabilities = CTransportControlsManager::_GetCapabilities(this, &mpc);
  if ( Capabilities >= 0 )
  {
    Capabilities = CTransportControlsManager::_BindSubscriptions(this, mpc);
    if ( Capabilities >= 0 )
      goto LABEL_7;
  }
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, WPP_675844feb0973edc94eb4a913bb4f7b0_Traceguids, Capabilities);
LABEL_7:
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( Capabilities >= 0 )
  {
    Capabilities = CTransportControlsManager::_BindStreamState(this);
    if ( Capabilities >= 0 )
    {
      CTransportControlsManager::_BindSwitcher(this);
      if ( fRefreshMediaInfo )
      {
        CTransportControlsManager::_BindNameAndArtist(this);
        CTransportControlsManager::_BindAlbumArt(this);
        ptr = this->_spCurrentSession.ptr_;
        if ( ptr )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszAppId);
          this->_spszAppId._cchStringData = -1LL;
          this->_spszAppId._cchStringDataCapacity = -1LL;
          ptr->get_SourceAppId(ptr, &this->_spszAppId._pszStringData);
        }
      }
      return (unsigned int)Capabilities;
    }
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 2u )
    WPP_SF_d((unsigned __int64)v5[2], 0xCu, WPP_675844feb0973edc94eb4a913bb4f7b0_Traceguids, Capabilities);
  return (unsigned int)Capabilities;
}
