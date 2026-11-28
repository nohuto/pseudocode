/*
 * XREFs of ?SubscribeToServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180051480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$shared_ptr@Vsrwlock@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180051764 (--4-$shared_ptr@Vsrwlock@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRudeWindowManager::SubscribeToServices(CRudeWindowManager *this, IServiceProvider *serviceProvider)
{
  unsigned __int64 *p_celem; // rbx
  HRESULT v5; // ebx
  HRESULT v6; // eax
  std::shared_ptr<wil::srwlock> *v7; // rax
  unsigned int v9; // edx
  _BYTE v10[8]; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v11; // [rsp+40h] [rbp-18h]
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<IGlobalRudeWindowManagerPriv> globalRudeWindowManager; // [rsp+60h] [rbp+8h] BYREF

  p_celem = &this->m_eventListeners._rgspCallbacks._celem;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_eventListeners._rgspCallbacks._celem);
  v5 = serviceProvider->QueryService(
         serviceProvider,
         &IID_IGlobalRudeWindowNotificationService,
         &GUID_22ba7cc0_8e75_484f_844e_0b6d74105413,
         (void **)p_celem);
  if ( v5 < 0 )
  {
    v9 = 58;
LABEL_11:
    wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanager.cpp", v5);
    return (unsigned int)v5;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_eventListeners._rgspCallbacks);
  v5 = serviceProvider->QueryService(
         serviceProvider,
         (const _GUID *)&SID_ImmersiveMonitor_TrueHostMonitorDuringStartup,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         (void **)&this->m_eventListeners._rgspCallbacks);
  if ( v5 < 0 )
  {
    v9 = 59;
    goto LABEL_11;
  }
  globalRudeWindowManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&globalRudeWindowManager);
  v6 = serviceProvider->QueryService(
         serviceProvider,
         &IID_IGlobalRudeWindowManager,
         &GUID_5dcb2e0e_e35f_418a_9a50_87adfeb1bfc9,
         (void **)&globalRudeWindowManager);
  v5 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3Eu,
      "shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanager.cpp",
      v6);
  }
  else
  {
    v7 = globalRudeWindowManager.ptr_->GetLock(globalRudeWindowManager.ptr_, v10);
    std::shared_ptr<wil::srwlock>::operator=(
      (std::shared_ptr<wil::srwlock> *)&this->m_eventListeners._rgspCallbacks._celemCapacity,
      v7);
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    LODWORD(this->m_eventListeners._lock.Ptr) = globalRudeWindowManager.ptr_->GetTaskPoolContext(globalRudeWindowManager.ptr_);
    v5 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&globalRudeWindowManager);
  return (unsigned int)v5;
}
