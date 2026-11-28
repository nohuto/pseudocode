/*
 * XREFs of ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x180380F98
 * Callers:
 *     ?Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z @ 0x180380DFC (-Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18011A118 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012A03C (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z @ 0x18029CF2C (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x18031CE88 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___ @ 0x18037C484 (shell--TaskScheduler--CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___--CSimpleRu.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x18037C890 (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ?_ScheduleLoadAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x180381B00 (-_ScheduleLoadAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x180381EA8 (-_StartTimers@AccountsSettingsController@@AEAAJXZ.c)
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ @ 0x1803820C8 (-_StopTimers@AccountsSettingsController@@AEAAXXZ.c)
 */

__int64 __fastcall AccountsSettingsController::Initialize(
        AccountsSettingsController *this,
        AccountsSettingsUI *pUI,
        AppInfo *pAppInfo,
        bool fAddAccountMode)
{
  int v7; // ebp
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  IPopupEventHandler *v10; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v11; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v12; // rax
  int v13; // eax
  shell::TaskScheduler *obj; // rdi
  CRunnableTask *v15; // rax
  IRunnableTask *v16; // rax
  IRunnableTask *v17; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *v19; // [rsp+38h] [rbp-50h]
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> v20; // [rsp+40h] [rbp-48h]
  HWND__ *hWndSource; // [rsp+90h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IPopupEventHandler> callbackDismissal; // [rsp+98h] [rbp+10h] BYREF

  this->_fAddAccountMode = fAddAccountMode;
  Microsoft::WRL::ComPtr<AppInfo>::operator=(&this->_spAppInfo, pAppInfo);
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=(
    (Microsoft::WRL::ComPtr<ISplashScreen> *)&this->_spHostWindow,
    (ISplashScreen *)pUI->_spHostWindow.ptr_);
  v7 = CSafeElementProxy::Initialize(this, pUI);
  if ( v7 >= 0 )
  {
    CSafeElementPtr<DirectUI::Element>::Unassign((CSafeElementPtr<SettingsUI> *)&this->_spAccountsSettingsUI);
    this->_spAccountsSettingsUI._pe = pUI;
    v7 = DirectUI::Element::AddListener(pUI, &this->_spAccountsSettingsUI);
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::AddListener(pUI, &this->CSafeElementListenerCB);
      if ( v7 >= 0 )
      {
        v8 = StrToID(L"eApplicationPaneEmpty");
        Descendent = DirectUI::Element::FindDescendent(pUI, v8);
        this->_peAppPaneContent = Descendent;
        if ( Descendent )
        {
          v7 = 0;
          if ( this->_spAppInfo.ptr_->_context == SettingsContext_ImmersiveApplication
            && AccountsSettingsController::_StartTimers(this) >= 0 )
          {
            LODWORD(v19) = 0;
            v20.__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)this;
            v10 = 0LL;
            *(_QWORD *)&v20.gap8 = AccountsSettingsController::OnDismissCommand;
            v11 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *)operator new(0x28uLL, &std::nothrow);
            v12 = 0LL;
            if ( v11 )
            {
              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v11);
              v10 = v11;
              v11[1] = v20;
              v11->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_4c63e7e943b49b37e272b240030c1109___1_IPopupWindow___::_vftable_;
              v12 = v11;
              v11[2].__vftable = v19;
            }
            callbackDismissal.ptr_ = v10;
            if ( v12 )
              v13 = this->_spHostWindow.ptr_->put_DismissEvent(this->_spHostWindow.ptr_, v10);
            else
              v13 = -2147024882;
            if ( v13 < 0
              || (int)shell::TaskScheduler::CreateInstance(
                        &TOID_AccountsSettingsScheduledTask,
                        &this->_spScheduler._obj) < 0 )
            {
              AccountsSettingsController::_StopTimers(this);
            }
            else
            {
              obj = this->_spScheduler._obj;
              hWndSource = pAppInfo->_hWndSource;
              v15 = (CRunnableTask *)operator new(0x50uLL, &std::nothrow);
              if ( v15 )
              {
                shell::TaskScheduler::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___(
                  v15,
                  &hWndSource);
                v17 = v16;
              }
              else
              {
                v17 = 0LL;
              }
              if ( v17 )
              {
                obj->_pScheduler->AddTask(obj->_pScheduler, v17, &obj->_toidOwnerId, (unsigned __int64)obj, 0x10000000u);
                v17->Release(v17);
              }
              AccountsSettingsController::_ScheduleLoadAppAccountSettings(this);
              pUI->_fShowKeyFocus = 0;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&callbackDismissal);
          }
        }
        else
        {
          return (unsigned int)-2147467259;
        }
      }
    }
    else
    {
      this->_spAccountsSettingsUI._pe = 0LL;
    }
  }
  return (unsigned int)v7;
}
