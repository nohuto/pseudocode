/*
 * XREFs of ?_GetCapabilitiesFromDataSource@CTransportControlsManager@@AEAAJPEAUIMediaPlaybackDataSource@@PEAW4MediaPlaybackCapabilities@@@Z @ 0x180410070
 * Callers:
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x18040FFBC (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 */

__int64 __fastcall CTransportControlsManager::_GetCapabilitiesFromDataSource(
        CTransportControlsManager *this,
        IMediaPlaybackDataSource *sessionDataSource,
        MediaPlaybackCapabilities *pmpc)
{
  int v4; // ebx
  MediaPlaybackInfo playbackInfo; // [rsp+20h] [rbp-38h] BYREF

  if ( !sessionDataSource )
  {
    v4 = -2147467261;
    goto LABEL_11;
  }
  v4 = sessionDataSource->GetMediaPlaybackInfo(sessionDataSource, &playbackInfo);
  if ( v4 >= 0 )
  {
    if ( (playbackInfo.propsValid & 1) != 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xEu,
          WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids,
          playbackInfo.playbackCaps);
      }
      *pmpc = playbackInfo.playbackCaps;
    }
    else
    {
      v4 = -2147467259;
    }
LABEL_11:
    if ( v4 >= 0 )
      return (unsigned int)v4;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids, v4);
  }
  return (unsigned int)v4;
}
