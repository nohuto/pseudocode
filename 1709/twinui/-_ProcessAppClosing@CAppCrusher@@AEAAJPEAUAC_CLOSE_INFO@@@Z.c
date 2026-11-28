/*
 * XREFs of ?_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z @ 0x180013860
 * Callers:
 *     ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIClosePopupCallback@@PEAUIUnknown@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180013B00 (-CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUICloseP.c)
 *     ?PopupCloseCommandInvoked@CAppCrusher@@UEAAXXZ @ 0x180178E70 (-PopupCloseCommandInvoked@CAppCrusher@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z @ 0x180013348 (-_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z.c)
 *     ?_CollapseAllViewsForApp@CAppCrusher@@AEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveApplication@@@Z @ 0x1800137E8 (-_CollapseAllViewsForApp@CAppCrusher@@AEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveApplicati.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x180014BA4 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180015800 (-RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180028FD4 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180029648 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800307D0 (-QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?Clear@AC_CLOSE_INFO@@QEAAXXZ @ 0x18006E114 (-Clear@AC_CLOSE_INFO@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusher::_ProcessAppClosing(CAppCrusher *this, AC_CLOSE_INFO *pInfo)
{
  HRESULT Service; // ebx
  unsigned __int64 v5; // r15
  HRESULT CurrentApartmentId; // edi
  IImmersiveApplication *ptr; // rbx
  IImmersiveMonitorManager *v8; // rdx
  IImmersiveMonitorManager *v9; // rbx
  HRESULT (__fastcall *QueryService)(IImmersiveMonitorManager *, HMONITOR__ *, const _GUID *, const _GUID *, void **); // rax
  int v11; // eax
  HRESULT (__fastcall *EnterFullScreen)(IFullScreenManager *, IImmersiveApplication *, FULL_SCREEN_MODE, FULL_SCREEN_ENTER_REASON); // rax
  IImmersiveApplication *v13; // rdx
  HRESULT v14; // eax
  CAppCrusher::AC_NOTIFY v15; // edx
  Microsoft::WRL::ComPtr<IApplicationManagerViewPosition> spAppManagerPos; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+38h]
  Microsoft::WRL::ComPtr<IFullScreenManager> spFullScreenManager; // [rsp+88h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+90h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonitorManager; // [rsp+98h] [rbp+58h] BYREF

  Service = pInfo->spImmApp.ptr_ == 0LL ? 0x8007139F : 0;
  if ( pInfo->spImmApp.ptr_ )
  {
    v5 = (unsigned __int64)&this->CObjectWithThreadUseDetection & -(__int64)(this != 0LL);
    if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v5 + 0x2C)) || *(_DWORD *)(v5 + 40) == -3 )
      goto LABEL_3;
    CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&spFullScreenManager);
    if ( CurrentApartmentId < 0 )
      goto LABEL_31;
    if ( LODWORD(spFullScreenManager.ptr_) != *(_DWORD *)(v5 + 40) )
      CurrentApartmentId = -2147417842;
    if ( CurrentApartmentId >= 0 )
LABEL_3:
      CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v5) ? 0x8001010E : 0;
    else
LABEL_31:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xC8u,
        "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
        CurrentApartmentId);
    spAppManagerPos.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppManagerPos);
    if ( IUnknown_QueryService(
           this->_spunkSite.ptr_,
           &IID_IImmersiveApplicationManager,
           &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
           (void **)&spAppManagerPos.ptr_) >= 0 )
      spAppManagerPos.ptr_->SetApplicationViewPosition(
        spAppManagerPos.ptr_,
        pInfo->spImmApp.ptr_,
        0LL,
        SIAP_DROPFOREGROUND|SIAP_HIDE);
    spMonitorManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
    Service = IUnknown_QueryService(
                this->_spunkSite.ptr_,
                (const GUID *const)&SID_IImmersiveMonitorService,
                &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                (void **)&spMonitorManager.ptr_);
    if ( Service >= 0 )
    {
      ptr = pInfo->spImmApp.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spCloseMonitor);
      Service = ptr->GetMonitor(ptr, &this->_spCloseMonitor.ptr_);
      if ( Service >= 0 )
      {
        if ( pInfo->result )
          CAppCrusher::_CollapseAllViewsForApp(this, v8, pInfo->spImmApp.ptr_);
        if ( pInfo->result != Restart )
        {
          spFullScreenManager.ptr_ = 0LL;
          v9 = spMonitorManager.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFullScreenManager);
          QueryService = v9->QueryService;
          if ( (char *)QueryService == (char *)CImmersiveMonitorManager::QueryService )
            v11 = CImmersiveMonitorManager::QueryService(
                    (CImmersiveMonitorManager *)v9,
                    0LL,
                    (const _GUID *)&SID_ImmersiveBackstackManager,
                    &GUID_dbea162d_04e8_460f_8a0b_4a431715d9a3,
                    (void **)&spFullScreenManager.ptr_);
          else
            v11 = QueryService(
                    v9,
                    0LL,
                    (const _GUID *)&SID_ImmersiveBackstackManager,
                    &GUID_dbea162d_04e8_460f_8a0b_4a431715d9a3,
                    (void **)&spFullScreenManager.ptr_);
          Service = v11;
          if ( v11 >= 0 )
          {
            EnterFullScreen = spFullScreenManager.ptr_->EnterFullScreen;
            v13 = pInfo->spImmApp.ptr_;
            if ( (char *)EnterFullScreen == (char *)CBackstackManager::RemoveApp )
              v14 = CBackstackManager::RemoveApp((CBackstackManager *)spFullScreenManager.ptr_, v13);
            else
              v14 = ((__int64 (__fastcall *)(IFullScreenManager *, IImmersiveApplication *))EnterFullScreen)(
                      spFullScreenManager.ptr_,
                      v13);
            Service = v14;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFullScreenManager);
        }
        if ( Service >= 0 )
        {
          spFullScreenManager.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFullScreenManager);
          Service = IUnknown_QueryService(
                      this->_spunkSite.ptr_,
                      &IID_IAppViewManager,
                      &GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6,
                      (void **)&spFullScreenManager.ptr_);
          if ( Service >= 0 )
            Service = ((__int64 (__fastcall *)(IFullScreenManager *, IImmersiveApplication *, __int64))spFullScreenManager.ptr_->EnterFullScreenForView)(
                        spFullScreenManager.ptr_,
                        pInfo->spImmApp.ptr_,
                        1LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFullScreenManager);
          if ( Service >= 0 )
          {
            CAppCrusher::_NotifyListeners(this, v15, pInfo->spImmApp.ptr_);
            if ( pInfo->result == Close && !pInfo->fWasClosedAsMultiView )
            {
              spView.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
              if ( ApplicationViewHelpers::GetViewForApplication(
                     this->_spunkSite.ptr_,
                     pInfo->spImmApp.ptr_,
                     &spView.ptr_) >= 0 )
              {
                spFullScreenManager.ptr_ = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFullScreenManager);
                if ( IUnknown_QueryService(
                       this->_spCloseMonitor.ptr_,
                       (const GUID *const)&SID_FullScreenManager,
                       &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                       (void **)&spFullScreenManager.ptr_) >= 0 )
                  spFullScreenManager.ptr_->ExitFullScreenForView(spFullScreenManager.ptr_, spView.ptr_, FSEXR_NONE);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFullScreenManager);
              }
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
            }
          }
        }
      }
    }
    AC_CLOSE_INFO::Clear(pInfo);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppManagerPos);
    if ( CurrentApartmentId >= 0 )
      LeaveCriticalSection((LPCRITICAL_SECTION)v5);
  }
  return (unsigned int)Service;
}
