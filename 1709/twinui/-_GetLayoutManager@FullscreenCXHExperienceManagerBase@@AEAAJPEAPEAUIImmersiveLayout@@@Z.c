/*
 * XREFs of ?_GetLayoutManager@FullscreenCXHExperienceManagerBase@@AEAAJPEAPEAUIImmersiveLayout@@@Z @ 0x18033E594
 * Callers:
 *     ?UnsubscribeFromServices@FullscreenCXHExperienceManagerBase@@UEAAJPEAUIServiceProvider@@@Z @ 0x18033E3B0 (-UnsubscribeFromServices@FullscreenCXHExperienceManagerBase@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_OnViewEvent@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18033E8D0 (-_OnViewEvent@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18005E698 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FullscreenCXHExperienceManagerBase::_GetLayoutManager(
        FullscreenCXHExperienceManagerBase *this,
        IImmersiveLayout **layoutManager)
{
  IUnknown **GITSitePtr; // rbx
  HRESULT Service; // ebx
  HRESULT v5; // r9d
  unsigned int v6; // edx
  int v7; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> monitorManager; // [rsp+60h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> v11; // [rsp+68h] [rbp+20h] BYREF

  monitorManager.ptr_ = 0LL;
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(this, (Microsoft::WRL::FtmBase **)&v11);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorManager);
  Service = IUnknown_QueryService(
              *GITSitePtr,
              (const GUID *const)&SID_IImmersiveMonitorService,
              &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
              (void **)&monitorManager.ptr_);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11);
  if ( Service >= 0 )
  {
    v7 = monitorManager.ptr_->QueryService(
           monitorManager.ptr_,
           0LL,
           (const _GUID *)&SID_ImmersiveLayout,
           &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
           (void **)layoutManager);
    Service = v7;
    if ( v7 >= 0 )
    {
      Service = 0;
      goto LABEL_7;
    }
    v5 = v7;
    v6 = 103;
  }
  else
  {
    v5 = Service;
    v6 = 102;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
    v5);
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorManager);
  return (unsigned int)Service;
}
