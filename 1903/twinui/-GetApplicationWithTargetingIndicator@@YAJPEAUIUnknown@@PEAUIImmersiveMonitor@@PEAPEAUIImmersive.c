/*
 * XREFs of ?GetApplicationWithTargetingIndicator@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x180460AC4
 * Callers:
 *     ?_InitContext@AppInfo@@AEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x180453D74 (-_InitContext@AppInfo@@AEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetMostRecentApplication@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x180460C10 (-GetMostRecentApplication@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@.c)
 */

__int64 __fastcall GetApplicationWithTargetingIndicator(
        IUnknown *pImmersiveShell,
        IImmersiveMonitor *pMonitor,
        IImmersiveApplication **ppApp)
{
  IApplicationTargetingTracker *ptr; // rbx
  signed int MostRecentApplication; // ebx
  IImmersiveApplication *v8; // rbx
  IApplicationTargetingTracker *v9; // rcx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IApplicationTargetingTracker> spAppTargetingTracker; // [rsp+28h] [rbp-8h] BYREF
  APPLICATION_TARGET_TYPE att; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spTargetedApp; // [rsp+68h] [rbp+38h] BYREF

  *ppApp = 0LL;
  spAppTargetingTracker.ptr_ = 0LL;
  if ( IUnknown_QueryService(
         pImmersiveShell,
         (const GUID *const)&SID_ApplicationTargetingTracker_2,
         &GUID_b8e97d25_4032_4a8e_9521_528efa5f4459,
         (void **)&spAppTargetingTracker.ptr_) < 0 )
    goto LABEL_11;
  spTargetedApp.ptr_ = 0LL;
  ptr = spAppTargetingTracker.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetedApp);
  MostRecentApplication = ptr->GetTargetedApplication(ptr, &att, &spTargetedApp.ptr_);
  if ( MostRecentApplication >= 0 )
  {
    if ( att == ATT_IMMERSIVE )
    {
      if ( !pMonitor )
        goto LABEL_9;
      spMonitor.ptr_ = 0LL;
      v8 = spTargetedApp.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
      MostRecentApplication = v8->GetMonitor(v8, &spMonitor.ptr_);
      if ( MostRecentApplication >= 0 )
        MostRecentApplication = (unsigned int)SHIsSameObject(spMonitor.ptr_, pMonitor) == 0 ? 0x80004004 : 0;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
      if ( MostRecentApplication >= 0 )
      {
LABEL_9:
        Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&spTargetedApp);
        MostRecentApplication = 0;
        *ppApp = spTargetedApp.ptr_;
      }
    }
    else
    {
      MostRecentApplication = -2147467260;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetedApp);
  if ( MostRecentApplication < 0 )
LABEL_11:
    MostRecentApplication = GetMostRecentApplication(pImmersiveShell, pMonitor, ppApp);
  v9 = spAppTargetingTracker.ptr_;
  if ( spAppTargetingTracker.ptr_ )
  {
    spAppTargetingTracker.ptr_ = 0LL;
    v9->Release(v9);
  }
  return (unsigned int)MostRecentApplication;
}
