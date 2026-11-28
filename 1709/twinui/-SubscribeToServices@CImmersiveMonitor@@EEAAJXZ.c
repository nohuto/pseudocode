/*
 * XREFs of ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180032C80
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ @ 0x180030EC0 (-PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ.c)
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x1800328F0 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18003F774 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180040BA0 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180040EB0 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?SubscribeToServices@PerMonitorShellPositionerManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18004BC70 (-SubscribeToServices@PerMonitorShellPositionerManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@FullScreenPositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x18004C5F0 (-SubscribeToServices@FullScreenPositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180053180 (-SubscribeToServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??0CNonLockingImmersiveMonitor@@QEAA@PEAUIImmersiveMonitorInternal@@@Z @ 0x1800543D0 (--0CNonLockingImmersiveMonitor@@QEAA@PEAUIImmersiveMonitorInternal@@@Z.c)
 *     ?SubscribeToServices@TabletModeViewManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180054960 (-SubscribeToServices@TabletModeViewManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SubscribeToServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180058F60 (-SubscribeToServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x18005E150 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetSite@CLauncherTipContextMenu@@UEAAJPEAUIUnknown@@@Z @ 0x180069BA0 (-SetSite@CLauncherTipContextMenu@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x180072210 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetSite@CWRLObjectWithSite@@UEAAJPEAUIUnknown@@@Z @ 0x180072660 (-SetSite@CWRLObjectWithSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800A5974 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveMonitor::SubscribeToServices(CImmersiveMonitor *this)
{
  HRESULT CallbackArray; // ebx
  IUnknown *v3; // r14
  HRESULT (__fastcall *GetCount)(IObjectArray *, unsigned int *); // rax
  HRESULT Count; // eax
  unsigned int i; // edi
  IObjectArray *ptr; // rsi
  HRESULT (__fastcall *GetAt)(IObjectArray *, unsigned int, const _GUID *, void **); // rax
  int v9; // eax
  CCriticalFailureHandler *v10; // r9
  HRESULT (__fastcall *SubscribeToServices)(IImmersiveShellComponent *, IServiceProvider *); // rax
  HRESULT v12; // eax
  IObjectArray *v13; // rbx
  HRESULT (__fastcall *v14)(CGITCallbackArray *, unsigned int, const _GUID *, void **); // rax
  int v15; // eax
  HRESULT (__fastcall *SetSite)(IObjectWithSite *, IUnknown *); // rax
  HRESULT v17; // eax
  unsigned __int64 *v19; // [rsp+28h] [rbp-40h]
  Microsoft::WRL::ComPtr<IImmersiveShellComponent> spShellComponent; // [rsp+30h] [rbp-38h] BYREF
  __int64 v21; // [rsp+38h] [rbp-30h]
  CNonLockingImmersiveMonitor serviceProvider; // [rsp+40h] [rbp-28h] BYREF
  HRESULT hr; // [rsp+A0h] [rbp+38h] BYREF
  unsigned int cConnectedObjects; // [rsp+A8h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spConnectedObjectsArray; // [rsp+B0h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<IObjectWithSite> spShellComponentSite; // [rsp+B8h] [rbp+50h] BYREF

  v21 = -2LL;
  spConnectedObjectsArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spConnectedObjectsArray);
  CallbackArray = CGITRegistrationList::GetCallbackArray(
                    (CGITRegistrationList *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>,
                    &spConnectedObjectsArray.ptr_);
  if ( CallbackArray >= 0 )
  {
    v3 = (CImmersiveMonitor *)((char *)this - 80);
    CNonLockingImmersiveMonitor::CNonLockingImmersiveMonitor(
      &serviceProvider,
      (IImmersiveMonitorInternal *)((unsigned __int64)this & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._connectedObjects._rgspCallbacks._celemCapacity >> 64)));
    GetCount = spConnectedObjectsArray.ptr_->GetCount;
    if ( (char *)GetCount == (char *)CGITCallbackArray::GetCount )
      Count = CGITCallbackArray::GetCount((CGITCallbackArray *)spConnectedObjectsArray.ptr_, &cConnectedObjects);
    else
      Count = GetCount(spConnectedObjectsArray.ptr_, &cConnectedObjects);
    hr = Count;
    CallbackArray = Count;
    for ( i = 0; hr >= 0; CallbackArray = hr )
    {
      if ( i >= cConnectedObjects )
        break;
      spShellComponent.ptr_ = 0LL;
      ptr = spConnectedObjectsArray.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellComponent);
      GetAt = ptr->GetAt;
      if ( (char *)GetAt == (char *)CGITCallbackArray::GetAt )
        v9 = CGITCallbackArray::GetAt(
               (CGITCallbackArray *)ptr,
               i,
               &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
               (void **)&spShellComponent.ptr_);
      else
        v9 = GetAt(ptr, i, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4, (void **)&spShellComponent.ptr_);
      if ( v9 >= 0 )
      {
        SubscribeToServices = spShellComponent.ptr_->SubscribeToServices;
        if ( (char *)SubscribeToServices == (char *)PerMonitorShellPositionerManager::SubscribeToServices )
        {
          v12 = PerMonitorShellPositionerManager::SubscribeToServices(
                  (PerMonitorShellPositionerManager *)spShellComponent.ptr_,
                  &serviceProvider);
        }
        else if ( (char *)SubscribeToServices == (char *)CRudeWindowManager::SubscribeToServices )
        {
          v12 = CRudeWindowManager::SubscribeToServices((CRudeWindowManager *)spShellComponent.ptr_, &serviceProvider);
        }
        else if ( (char *)SubscribeToServices == (char *)TabletModeViewManager::SubscribeToServices )
        {
          v12 = TabletModeViewManager::SubscribeToServices(
                  (TabletModeViewManager *)spShellComponent.ptr_,
                  &serviceProvider);
        }
        else if ( (char *)SubscribeToServices == (char *)FullScreenPositioner::SubscribeToServices )
        {
          v12 = FullScreenPositioner::SubscribeToServices(
                  (FullScreenPositioner *)spShellComponent.ptr_,
                  &serviceProvider);
        }
        else if ( (char *)SubscribeToServices == (char *)CLayoutManager::SubscribeToServices )
        {
          v12 = CLayoutManager::SubscribeToServices((CLayoutManager *)spShellComponent.ptr_, &serviceProvider);
        }
        else
        {
          v12 = SubscribeToServices(spShellComponent.ptr_, &serviceProvider);
        }
        hr = v12;
        CallbackArray = v12;
      }
      spShellComponentSite.ptr_ = 0LL;
      if ( CallbackArray >= 0 )
      {
        v13 = spConnectedObjectsArray.ptr_;
        Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&spShellComponentSite);
        v14 = (HRESULT (__fastcall *)(CGITCallbackArray *, unsigned int, const _GUID *, void **))v13->GetAt;
        v15 = v14 == CGITCallbackArray::GetAt
            ? CGITCallbackArray::GetAt(
                (CGITCallbackArray *)v13,
                i,
                &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
                (void **)&spShellComponentSite.ptr_)
            : v14(
                (CGITCallbackArray *)v13,
                i,
                &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
                (void **)&spShellComponentSite.ptr_);
        if ( v15 >= 0 )
        {
          SetSite = spShellComponentSite.ptr_->SetSite;
          if ( (char *)SetSite == (char *)CWRLObjectWithSite::SetSite )
          {
            v17 = CWRLObjectWithSite::SetSite((CWRLObjectWithSite *)spShellComponentSite.ptr_, v3);
          }
          else if ( (char *)SetSite == (char *)CWRLObjectWithGITSite::SetSite )
          {
            v17 = CWRLObjectWithGITSite::SetSite((CWRLObjectWithGITSite *)spShellComponentSite.ptr_, v3);
          }
          else if ( (char *)SetSite == (char *)CLauncherTipContextMenu::SetSite )
          {
            v17 = CLauncherTipContextMenu::SetSite((CLauncherTipContextMenu *)spShellComponentSite.ptr_, v3);
          }
          else
          {
            v17 = SetSite(spShellComponentSite.ptr_, v3);
          }
          hr = v17;
        }
      }
      CRVPrivate::_VerifyCriticalResult(
        &hr,
        L"shell\\twinui\\monitormanager\\lib\\monitormanager.cpp",
        0x3DAu,
        v10,
        0LL,
        v19);
      Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&spShellComponentSite);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellComponent);
      ++i;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serviceProvider._spMonitor);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spConnectedObjectsArray);
  return (unsigned int)CallbackArray;
}
