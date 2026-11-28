/*
 * XREFs of ??1?$ComPtr@VGamingOverlayExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18022F910
 * Callers:
 *     _GamingOverlayExperienceManagerFactory::CreateInstance_::_1_::dtor$0 @ 0x1800C5F34 (_GamingOverlayExperienceManagerFactory--CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_GamingOverlayExperienceManager_GamingOverlayExperienceManager__::_1_::dtor$2 @ 0x1800C5F68 (_Microsoft--WRL--Details--MakeAndInitialize_GamingOverlayExperienceManager_GamingOv_ea_1800C5F68.c)
 *     _GamingOverlayExperienceManager::StaticNotifyBcastDvrOfGameModeChange_::_1_::dtor$0 @ 0x18023B3C4 (_GamingOverlayExperienceManager--StaticNotifyBcastDvrOfGameModeChange_--_1_--dtor$0.c)
 *     _GamingOverlayExperienceManager::StaticPerfDataCollectionThread_::_1_::dtor$0 @ 0x18023B496 (_GamingOverlayExperienceManager--StaticPerfDataCollectionThread_--_1_--dtor$0.c)
 *     _GamingOverlayExperienceManager::StaticWndProc_::_1_::dtor$0 @ 0x18023B5E5 (_GamingOverlayExperienceManager--StaticWndProc_--_1_--dtor$0.c)
 *     _GamingOverlayExperienceManager::StaticXboxLiveRegKeyWatcherThread_::_1_::dtor$0 @ 0x18023B796 (_GamingOverlayExperienceManager--StaticXboxLiveRegKeyWatcherThread_--_1_--dtor$0.c)
 *     _GamingOverlayExperienceManager::UpdateOverlayDisplayModeShared_::_1_::dtor$0 @ 0x18023BD5B (_GamingOverlayExperienceManager--UpdateOverlayDisplayModeShared_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007FBB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_18007FBB0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<GamingOverlayExperienceManager>::~ComPtr<GamingOverlayExperienceManager>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
