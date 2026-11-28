/*
 * XREFs of ?_GetCapabilitiesFromDataSource@CTransportControlsManager@@AEAAJPEAUIMediaPlaybackDataSource@@PEAW4MediaPlaybackCapabilities@@@Z @ 0x180415260
 * Callers:
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x1804151AC (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180171410 (WPP_SF_d.c)
 */

__int64 __fastcall CTransportControlsManager::_GetCapabilitiesFromDataSource(
        CTransportControlsManager *this,
        struct IMediaPlaybackDataSource *a2,
        enum MediaPlaybackCapabilities *a3)
{
  int v4; // ebx
  _BYTE v6[4]; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+24h] [rbp-34h]

  if ( !a2 )
  {
    v4 = -2147467261;
    goto LABEL_11;
  }
  v4 = (*(__int64 (__fastcall **)(struct IMediaPlaybackDataSource *, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, v6);
  if ( v4 >= 0 )
  {
    if ( (v6[0] & 1) != 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xEu,
          (__int64)&WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids,
          v7);
      }
      *(_DWORD *)a3 = v7;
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
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids, v4);
  }
  return (unsigned int)v4;
}
