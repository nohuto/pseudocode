/*
 * XREFs of ?_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z @ 0x1804159D4
 * Callers:
 *     ?_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z @ 0x180415B10 (-_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180171410 (WPP_SF_d.c)
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x180414540 (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ @ 0x18041490C (-_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindStreamState@CTransportControlsManager@@AEAAJXZ @ 0x180414D5C (-_BindStreamState@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x180414DD8 (-_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_BindSwitcher@CTransportControlsManager@@AEAAJXZ @ 0x180414F14 (-_BindSwitcher@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x1804151AC (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_QueryInitialState(CTransportControlsManager *this, char a2)
{
  int Capabilities; // edi
  PVOID *v5; // rcx
  __int64 v6; // rsi
  int v8; // [rsp+40h] [rbp+18h] BYREF

  Capabilities = CTransportControlsManager::_GetCapabilities(this, (enum MediaPlaybackCapabilities *)&v8);
  if ( Capabilities >= 0 )
  {
    Capabilities = CTransportControlsManager::_BindSubscriptions((CTransportControlsElement **)this, v8);
    if ( Capabilities >= 0 )
      goto LABEL_7;
  }
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x21u,
      (__int64)&WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids,
      Capabilities);
LABEL_7:
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( Capabilities >= 0 )
  {
    Capabilities = CTransportControlsManager::_BindStreamState(this);
    if ( Capabilities >= 0 )
    {
      CTransportControlsManager::_BindSwitcher(this);
      if ( a2 )
      {
        CTransportControlsManager::_BindNameAndArtist(this);
        CTransportControlsManager::_BindAlbumArt(this);
        v6 = *((_QWORD *)this + 4);
        if ( v6 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 176);
          *((_QWORD *)this + 23) = -1LL;
          *((_QWORD *)this + 24) = -1LL;
          (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 32LL))(v6, (char *)this + 176);
        }
      }
      return (unsigned int)Capabilities;
    }
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 2u )
    WPP_SF_d((__int64)v5[2], 0xCu, (__int64)&WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids, Capabilities);
  return (unsigned int)Capabilities;
}
