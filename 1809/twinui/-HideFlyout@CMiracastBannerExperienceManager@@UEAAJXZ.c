/*
 * XREFs of ?HideFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x1801F08E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x180009528 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EndTaskCompletion@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x1800A9494 (-_EndTaskCompletion@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 *     WPP_SF_ @ 0x180156BA4 (WPP_SF_.c)
 *     ??$InvokeAll@PEAVCMiracastBannerExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCMiracastBannerExperienceManager@@$$T@Z @ 0x1801EFC2C (--$InvokeAll@PEAVCMiracastBannerExperienceManager@@$$T@-$EventSource@U-$ITypedEventHandler@PEAVM.c)
 *     ?_UnregisterForServices@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x1801F1BBC (-_UnregisterForServices@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::HideFlyout(CMiracastBannerExperienceManager *this)
{
  int v2; // eax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v3; // rdx
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_101c9caf24863b03a39bf6b480113643_Traceguids);
  }
  v2 = CMiracastBannerExperienceManager::_UnregisterForServices(this);
  v4 = v2;
  if ( v2 >= 0 )
  {
    CSingleViewShellExperience::Hide((__int64)this + 320, v3);
    *((_BYTE *)this + 218) = 1;
    Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CMiracastBannerExperienceManager *,std::nullptr_t>(
      (__int64)this + 104,
      (__int64)this);
    CMiracastBannerExperienceManager::_EndTaskCompletion(this);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_101c9caf24863b03a39bf6b480113643_Traceguids);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x100,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
    return v4;
  }
}
