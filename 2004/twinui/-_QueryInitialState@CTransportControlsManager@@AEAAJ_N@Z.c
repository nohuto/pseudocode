/*
 * XREFs of ?_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z @ 0x1803DCB5C
 * Callers:
 *     ?_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z @ 0x1803DCC98 (-_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180150F48 (WPP_SF_d.c)
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x1803DB6C4 (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ @ 0x1803DBA84 (-_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindStreamState@CTransportControlsManager@@AEAAJXZ @ 0x1803DBED0 (-_BindStreamState@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x1803DBF4C (-_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_BindSwitcher@CTransportControlsManager@@AEAAJXZ @ 0x1803DC088 (-_BindSwitcher@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x1803DC320 (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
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
      (__int64)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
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
    WPP_SF_d((__int64)v5[2], 0xCu, (__int64)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids, Capabilities);
  return (unsigned int)Capabilities;
}
