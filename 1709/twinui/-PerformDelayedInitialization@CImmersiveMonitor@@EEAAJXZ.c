/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x180032B10
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ @ 0x180030EC0 (-PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ.c)
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x1800328F0 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ @ 0x180036E50 (-PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18003F774 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180040BA0 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180040EB0 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?PerformDelayedInitialization@FullScreenPositioner@@UEAAJXZ @ 0x18004C540 (-PerformDelayedInitialization@FullScreenPositioner@@UEAAJXZ.c)
 *     ?PerformDelayedInitialization@TabletModePositioner@@UEAAJXZ @ 0x180054270 (-PerformDelayedInitialization@TabletModePositioner@@UEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?PerformDelayedInitialization@CLayoutManager@@UEAAJXZ @ 0x180058F50 (-PerformDelayedInitialization@CLayoutManager@@UEAAJXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800A5974 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveMonitor::PerformDelayedInitialization(CImmersiveMonitor *this)
{
  HRESULT CallbackArray; // ebx
  HRESULT (__fastcall *GetCount)(IObjectArray *, unsigned int *); // rax
  HRESULT Count; // eax
  unsigned int i; // edi
  IObjectArray *ptr; // rsi
  HRESULT (__fastcall *GetAt)(IObjectArray *, unsigned int, const _GUID *, void **); // rax
  int v8; // eax
  __int64 (*PerformDelayedInitialization)(void); // rax
  HRESULT v10; // eax
  CCriticalFailureHandler *v11; // r9
  unsigned __int64 *v13; // [rsp+28h] [rbp-20h]
  unsigned __int64 phr[3]; // [rsp+30h] [rbp-18h] BYREF
  HRESULT hr; // [rsp+70h] [rbp+28h] BYREF
  unsigned int cConnectedObjects; // [rsp+78h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveShellComponent> spShellComponent; // [rsp+80h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spConnectedObjectsArray; // [rsp+88h] [rbp+40h] BYREF

  phr[1] = -2LL;
  spConnectedObjectsArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spConnectedObjectsArray);
  CallbackArray = CGITRegistrationList::GetCallbackArray(
                    (CGITRegistrationList *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>,
                    &spConnectedObjectsArray.ptr_);
  if ( CallbackArray >= 0 )
  {
    GetCount = spConnectedObjectsArray.ptr_->GetCount;
    if ( (char *)GetCount == (char *)CGITCallbackArray::GetCount )
      Count = CGITCallbackArray::GetCount((CGITCallbackArray *)spConnectedObjectsArray.ptr_, &cConnectedObjects);
    else
      Count = GetCount(spConnectedObjectsArray.ptr_, &cConnectedObjects);
    CallbackArray = Count;
    for ( i = 0; CallbackArray >= 0 && i < cConnectedObjects; ++i )
    {
      spShellComponent.ptr_ = 0LL;
      ptr = spConnectedObjectsArray.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellComponent);
      GetAt = ptr->GetAt;
      if ( (char *)GetAt == (char *)CGITCallbackArray::GetAt )
        v8 = CGITCallbackArray::GetAt(
               (CGITCallbackArray *)ptr,
               i,
               &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
               (void **)&spShellComponent.ptr_);
      else
        v8 = GetAt(ptr, i, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4, (void **)&spShellComponent.ptr_);
      if ( v8 >= 0 )
      {
        PerformDelayedInitialization = (__int64 (*)(void))spShellComponent.ptr_->PerformDelayedInitialization;
        if ( (char *)PerformDelayedInitialization == (char *)FullScreenPositioner::PerformDelayedInitialization )
        {
          v10 = FullScreenPositioner::PerformDelayedInitialization((FullScreenPositioner *)spShellComponent.ptr_);
        }
        else if ( (char *)PerformDelayedInitialization == (char *)TabletModePositioner::PerformDelayedInitialization )
        {
          v10 = TabletModePositioner::PerformDelayedInitialization((TabletModePositioner *)spShellComponent.ptr_);
        }
        else if ( (char *)PerformDelayedInitialization == (char *)CEdgeUiManager::PerformDelayedInitialization )
        {
          v10 = CEdgeUiManager::PerformDelayedInitialization((CEdgeUiManager *)spShellComponent.ptr_);
        }
        else if ( (char *)PerformDelayedInitialization == (char *)CLayoutManager::PerformDelayedInitialization )
        {
          v10 = CLayoutManager::PerformDelayedInitialization((CLayoutManager *)spShellComponent.ptr_);
        }
        else
        {
          v10 = PerformDelayedInitialization();
        }
        hr = v10;
        phr[0] = i;
        CRVPrivate::_VerifyCriticalResult(
          &hr,
          L"shell\\twinui\\monitormanager\\lib\\monitormanager.cpp",
          0x3EFu,
          v11,
          phr,
          v13);
        CallbackArray = hr;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellComponent);
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spConnectedObjectsArray);
  return (unsigned int)CallbackArray;
}
