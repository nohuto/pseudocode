/*
 * XREFs of ??1?$ComPtr@VGamingOverlayExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1801C7E7C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_GamingOverlayExperienceManager_GamingOverlayExperienceManager__::_1_::dtor$2 @ 0x1801C5E95 (_Microsoft--WRL--Details--MakeAndInitialize_GamingOverlayExperienceManager_GamingOv_ea_1801C5E95.c)
 *     _GamingOverlayExperienceManagerFactory::CreateInstance_::_1_::dtor$0 @ 0x1801C898F (_GamingOverlayExperienceManagerFactory--CreateInstance_--_1_--dtor$0.c)
 *     _GamingOverlayExperienceManager::StaticNotifyBcastDvrOfGameModeChange_::_1_::dtor$0 @ 0x1801CCCEE (_GamingOverlayExperienceManager--StaticNotifyBcastDvrOfGameModeChange_--_1_--dtor$0.c)
 *     _GamingOverlayExperienceManager::StaticWndProc_::_1_::dtor$0 @ 0x1801CCE33 (_GamingOverlayExperienceManager--StaticWndProc_--_1_--dtor$0.c)
 *     _GamingOverlayExperienceManager::StaticXboxLiveRegKeyWatcherThread_::_1_::dtor$0 @ 0x1801CCFC6 (_GamingOverlayExperienceManager--StaticXboxLiveRegKeyWatcherThread_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801CB9C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_1801CB9C0.c)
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
