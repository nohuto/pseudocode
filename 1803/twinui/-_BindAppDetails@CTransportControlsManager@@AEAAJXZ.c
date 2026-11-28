/*
 * XREFs of ?_BindAppDetails@CTransportControlsManager@@AEAAJXZ @ 0x1803A8B88
 * Callers:
 *     ?_UseDefaultTitleIfNessesary@CTransportControlsManager@@AEAAJPEBG0@Z @ 0x1803AA4E8 (-_UseDefaultTitleIfNessesary@CTransportControlsManager@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_d @ 0x1800FBE40 (WPP_SF_d.c)
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x1803A2580 (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 *     ?_AdviseVisibility@CTransportControlsManager@@AEAAJPEBGW4MediaPlaybackCapabilities@@@Z @ 0x1803A8998 (-_AdviseVisibility@CTransportControlsManager@@AEAAJPEBGW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_BindAppDetailsWorker@CTransportControlsManager@@AEAAJPEBG@Z @ 0x1803A8C7C (-_BindAppDetailsWorker@CTransportControlsManager@@AEAAJPEBG@Z.c)
 *     ?_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z @ 0x1803A93FC (-_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x1803A9598 (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_BindAppDetails(CTransportControlsElement **this)
{
  int AppUserModelId; // ebx
  unsigned __int16 *v3; // rdx
  int v4; // eax
  unsigned __int16 *v6; // [rsp+20h] [rbp-20h] BYREF
  __int64 v7; // [rsp+28h] [rbp-18h]
  __int64 v8; // [rsp+30h] [rbp-10h]
  int v9; // [rsp+58h] [rbp+18h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  v7 = -1LL;
  v8 = -1LL;
  AppUserModelId = CTransportControlsManager::_GetAppUserModelId((CTransportControlsManager *)this, &v6);
  if ( AppUserModelId < 0 )
    goto LABEL_8;
  AppUserModelId = CTransportControlsManager::_GetCapabilities(
                     (CTransportControlsManager *)this,
                     (enum MediaPlaybackCapabilities *)&v9);
  if ( AppUserModelId < 0 )
    goto LABEL_8;
  v3 = v6;
  if ( v6 && *v6 )
  {
    v4 = CTransportControlsManager::_BindAppDetailsWorker((CTransportControlsManager *)this, v6);
    v3 = v6;
    AppUserModelId = v4;
  }
  if ( AppUserModelId < 0 )
LABEL_8:
    CTransportControlsElement::SetVisible(this[1], 0);
  else
    CTransportControlsManager::_AdviseVisibility((__int64)this, v3);
  if ( AppUserModelId < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17u,
      (__int64)&WPP_5a976f2d7f6d390147d43cec73868d16_Traceguids,
      AppUserModelId);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  return (unsigned int)AppUserModelId;
}
