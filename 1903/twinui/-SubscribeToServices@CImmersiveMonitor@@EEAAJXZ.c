/*
 * XREFs of ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x18002CB30
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x180086860 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x180057EF0 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18006FCC4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ??0CNonLockingImmersiveMonitor@@QEAA@PEAUIImmersiveMonitorInternal@@@Z @ 0x180087634 (--0CNonLockingImmersiveMonitor@@QEAA@PEAUIImmersiveMonitorInternal@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveMonitor::SubscribeToServices(CImmersiveMonitor *this)
{
  int CallbackArray; // edi
  IUnknown *v3; // r14
  unsigned int i; // esi
  IObjectArray *ptr; // rbx
  CCriticalFailureHandler *v6; // r9
  IObjectArray *v7; // rbx
  unsigned __int64 *v9; // [rsp+28h] [rbp-38h]
  Microsoft::WRL::ComPtr<IImmersiveShellComponent> spShellComponent; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h]
  CNonLockingImmersiveMonitor serviceProvider; // [rsp+40h] [rbp-20h] BYREF
  HRESULT hr; // [rsp+90h] [rbp+30h] BYREF
  unsigned int cConnectedObjects; // [rsp+98h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spConnectedObjectsArray; // [rsp+A0h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IObjectWithSite> spShellComponentSite; // [rsp+A8h] [rbp+48h] BYREF

  v11 = -2LL;
  spConnectedObjectsArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spConnectedObjectsArray);
  CallbackArray = CGITRegistrationList::GetCallbackArray(
                    (CGITRegistrationList *)&this->m_services,
                    &spConnectedObjectsArray.ptr_);
  if ( CallbackArray >= 0 )
  {
    v3 = (CImmersiveMonitor *)((char *)this - 72);
    CNonLockingImmersiveMonitor::CNonLockingImmersiveMonitor(
      &serviceProvider,
      (IImmersiveMonitorInternal *)((unsigned __int64)this & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._rgdwConnectedObjectsCookies >> 64)));
    CallbackArray = spConnectedObjectsArray.ptr_->GetCount(spConnectedObjectsArray.ptr_, &cConnectedObjects);
    hr = CallbackArray;
    for ( i = 0; hr >= 0; CallbackArray = hr )
    {
      if ( i >= cConnectedObjects )
        break;
      spShellComponent.ptr_ = 0LL;
      ptr = spConnectedObjectsArray.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellComponent);
      if ( ptr->GetAt(ptr, i, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4, (void **)&spShellComponent.ptr_) >= 0 )
      {
        CallbackArray = spShellComponent.ptr_->SubscribeToServices(spShellComponent.ptr_, &serviceProvider);
        hr = CallbackArray;
      }
      spShellComponentSite.ptr_ = 0LL;
      if ( CallbackArray >= 0 )
      {
        v7 = spConnectedObjectsArray.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellComponentSite);
        if ( v7->GetAt(v7, i, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352, (void **)&spShellComponentSite.ptr_) >= 0 )
          hr = spShellComponentSite.ptr_->SetSite(spShellComponentSite.ptr_, v3);
      }
      CRVPrivate::_VerifyCriticalResult(
        &hr,
        L"shell\\twinui\\monitormanager\\lib\\monitormanager.cpp",
        0x3F8u,
        v6,
        0LL,
        v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellComponentSite);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellComponent);
      ++i;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&serviceProvider._spMonitor);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spConnectedObjectsArray);
  return (unsigned int)CallbackArray;
}
