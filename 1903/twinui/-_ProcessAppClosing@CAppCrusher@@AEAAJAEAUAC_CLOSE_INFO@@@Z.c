/*
 * XREFs of ?_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z @ 0x180010A58
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180010320 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 *     ?PopupCloseCommandInvoked@CAppCrusher@@UEAAXXZ @ 0x18012BA50 (-PopupCloseCommandInvoked@CAppCrusher@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x180010084 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?_CollapseAllViewsForApp@CAppCrusher@@AEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveApplication@@@Z @ 0x180010D18 (-_CollapseAllViewsForApp@CAppCrusher@@AEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveApplicati.c)
 *     ?_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z @ 0x180010D9C (-_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18008A834 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18008B734 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusher::_ProcessAppClosing(
        CAppCrusher *this,
        Microsoft::WRL::ComPtr<ICallingProcessInfo> *info)
{
  unsigned __int64 v4; // r15
  HRESULT CurrentApartmentId; // esi
  HRESULT Service; // ebx
  IImmersiveApplication *ptr; // rbx
  IImmersiveMonitorManager *v8; // rdx
  AppCrusherCloseResult ptr_high; // eax
  IImmersiveMonitorManager *v10; // rbx
  IImmersiveApplication *v11; // rdx
  IFullScreenManager_vtbl *v12; // rax
  HRESULT v13; // eax
  CAppCrusher::AC_NOTIFY v14; // edx
  Microsoft::WRL::ComPtr<IApplicationManagerViewPosition> spAppManagerPos; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+38h]
  Microsoft::WRL::ComPtr<IFullScreenManager> spFullScreenManager; // [rsp+88h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+90h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonitorManager; // [rsp+98h] [rbp+58h] BYREF

  if ( info->ptr_ )
  {
    v4 = (unsigned __int64)&this->CObjectWithThreadUseDetection & -(__int64)(this != 0LL);
    if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v4 + 0x2C)) || *(_DWORD *)(v4 + 40) == -3 )
      goto LABEL_3;
    CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&spFullScreenManager);
    if ( CurrentApartmentId < 0 )
      goto LABEL_31;
    if ( LODWORD(spFullScreenManager.ptr_) != *(_DWORD *)(v4 + 40) )
      CurrentApartmentId = -2147417842;
    if ( CurrentApartmentId >= 0 )
LABEL_3:
      CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v4) ? 0x8001010E : 0;
    else
LABEL_31:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xC8u,
        "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
        CurrentApartmentId);
    spAppManagerPos.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppManagerPos);
    if ( IUnknown_QueryService(
           this->_spunkSite.ptr_,
           &IID_IImmersiveApplicationManager,
           &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
           (void **)&spAppManagerPos.ptr_) >= 0 )
      spAppManagerPos.ptr_->SetApplicationViewPosition(
        spAppManagerPos.ptr_,
        (IImmersiveApplication *)info->ptr_,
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
      ptr = (IImmersiveApplication *)info->ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spCloseMonitor);
      Service = ptr->GetMonitor(ptr, &this->_spCloseMonitor.ptr_);
      if ( Service >= 0 )
      {
        ptr_high = HIDWORD(info[2].ptr_);
        if ( ptr_high )
        {
          CAppCrusher::_CollapseAllViewsForApp(this, v8, (IImmersiveApplication *)info->ptr_);
          ptr_high = HIDWORD(info[2].ptr_);
        }
        if ( ptr_high != Restart )
        {
          v10 = spMonitorManager.ptr_;
          spFullScreenManager.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFullScreenManager);
          Service = v10->QueryService(
                      v10,
                      0LL,
                      (const _GUID *)&SID_ImmersiveBackstackManager,
                      &GUID_dbea162d_04e8_460f_8a0b_4a431715d9a3,
                      (void **)&spFullScreenManager.ptr_);
          if ( Service >= 0 )
          {
            v11 = (IImmersiveApplication *)info->ptr_;
            v12 = spFullScreenManager.ptr_->__vftable;
            if ( ((__int64)info[2].ptr_ & 0x20) != 0 )
              v13 = ((__int64 (__fastcall *)(IFullScreenManager *, IImmersiveApplication *))v12->ExitFullScreen)(
                      spFullScreenManager.ptr_,
                      v11);
            else
              v13 = ((__int64 (__fastcall *)(IFullScreenManager *, IImmersiveApplication *))v12->EnterFullScreen)(
                      spFullScreenManager.ptr_,
                      v11);
            Service = v13;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFullScreenManager);
        }
        if ( Service >= 0 )
        {
          spFullScreenManager.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFullScreenManager);
          Service = IUnknown_QueryService(
                      this->_spunkSite.ptr_,
                      &IID_IAppViewManager,
                      &GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6,
                      (void **)&spFullScreenManager.ptr_);
          if ( Service >= 0 )
            Service = ((__int64 (__fastcall *)(IFullScreenManager *, ICallingProcessInfo *, _QWORD))spFullScreenManager.ptr_->EnterFullScreenForView)(
                        spFullScreenManager.ptr_,
                        info->ptr_,
                        (unsigned int)(((__int64)info[2].ptr_ & 0x20) != 0) + 1);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFullScreenManager);
          if ( Service >= 0 )
          {
            CAppCrusher::_NotifyListeners(this, v14, (IImmersiveApplication *)info->ptr_);
            if ( !HIDWORD(info[2].ptr_) && !LOBYTE(info[3].ptr_) )
            {
              spView.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spView);
              if ( (int)ApplicationViewHelpers::GetViewForApplication(
                          this->_spunkSite.ptr_,
                          (IImmersiveApplication *)info->ptr_,
                          &spView.ptr_) >= 0 )
              {
                spFullScreenManager.ptr_ = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFullScreenManager);
                if ( IUnknown_QueryService(
                       this->_spCloseMonitor.ptr_,
                       (const GUID *const)&SID_FullScreenManager,
                       &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                       (void **)&spFullScreenManager.ptr_) >= 0 )
                  spFullScreenManager.ptr_->ExitFullScreenForView(spFullScreenManager.ptr_, spView.ptr_, FSEXR_NONE);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFullScreenManager);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spView);
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(info);
    LODWORD(info[1].ptr_) = 10;
    *(ICallingProcessInfo **)((char *)&info[1].ptr_ + 4) = (ICallingProcessInfo *)11;
    HIDWORD(info[2].ptr_) = 0;
    LOBYTE(info[3].ptr_) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppManagerPos);
    if ( CurrentApartmentId >= 0 )
      LeaveCriticalSection((LPCRITICAL_SECTION)v4);
  }
  else
  {
    return (unsigned int)-2147019873;
  }
  return (unsigned int)Service;
}
