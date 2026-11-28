/*
 * XREFs of ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x18037CE04
 * Callers:
 *     ?Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z @ 0x18037CC3C (-Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18011A118 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012A03C (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z @ 0x18029CF2C (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x18031CE88 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___ @ 0x18037C484 (shell--TaskScheduler--CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___--CSimpleRu.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x18037C890 (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ?_ScheduleLoadAppCommands@SettingsController@@AEAAJXZ @ 0x18037DD04 (-_ScheduleLoadAppCommands@SettingsController@@AEAAJXZ.c)
 *     ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ @ 0x18037E078 (-_ShowSystemAppCommands@SettingsController@@AEAAXXZ.c)
 *     ?_StartTimers@SettingsController@@AEAAJXZ @ 0x18037E138 (-_StartTimers@SettingsController@@AEAAJXZ.c)
 *     ?_StopTimers@SettingsController@@AEAAXXZ @ 0x18037E358 (-_StopTimers@SettingsController@@AEAAXXZ.c)
 */

__int64 __fastcall SettingsController::Initialize(SettingsController *this, SettingsUI *pUI, AppInfo *pAppInfo)
{
  Microsoft::WRL::ComPtr<AppInfo> *p_spAppInfo; // r15
  signed int v7; // ebp
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  bool v10; // cl
  SettingsContext context; // edx
  IPopupEventHandler *v12; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v13; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v14; // rax
  int v15; // eax
  shell::TaskScheduler *obj; // rdi
  CRunnableTask *v17; // rax
  IRunnableTask *v18; // rax
  IRunnableTask *v19; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *v21; // [rsp+38h] [rbp-60h]
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> v22; // [rsp+40h] [rbp-58h]
  HWND__ *hWndSource; // [rsp+A0h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IPopupEventHandler> callbackDismissal; // [rsp+A8h] [rbp+10h] BYREF

  p_spAppInfo = &this->_spAppInfo;
  Microsoft::WRL::ComPtr<AppInfo>::operator=(&this->_spAppInfo, pAppInfo);
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=(
    (Microsoft::WRL::ComPtr<ISplashScreen> *)&this->_spHostWindow,
    (ISplashScreen *)pUI->_spHostWindow.ptr_);
  v7 = CSafeElementProxy::Initialize(this, pUI);
  if ( v7 >= 0 )
  {
    CSafeElementPtr<DirectUI::Element>::Unassign(&this->_spSettingsUI);
    this->_spSettingsUI._pe = pUI;
    v7 = DirectUI::Element::AddListener(pUI, &this->_spSettingsUI);
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::AddListener(
             pUI,
             (struct DirectUI::IElementListener *)((unsigned __int64)&this->CSafeElementListenerCB & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
      if ( v7 >= 0 )
      {
        v8 = StrToID(L"eApplicationPaneEmpty");
        Descendent = DirectUI::Element::FindDescendent(pUI, v8);
        this->_peAppPaneContent = Descendent;
        v7 = Descendent == 0LL ? 0x80004005 : 0;
      }
    }
    else
    {
      this->_spSettingsUI._pe = 0LL;
    }
  }
  v10 = CompareStringOrdinal(
          p_spAppInfo->ptr_->_spszAppId._pszStringData,
          -1,
          L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
          -1,
          1) == 2
     || CompareStringOrdinal(p_spAppInfo->ptr_->_spszAppId._pszStringData, -1, c_szSearchResultsAppId, -1, 1) == 2;
  this->_fSystemContext = v10;
  if ( v7 >= 0 )
  {
    context = p_spAppInfo->ptr_->_context;
    if ( context == SettingsContext_ImmersiveApplication )
    {
      if ( !v10 )
      {
        if ( SettingsController::_StartTimers(this) >= 0 )
        {
          LODWORD(v21) = 0;
          v12 = 0LL;
          v22.__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)this;
          *(_QWORD *)&v22.gap8 = SettingsController::OnDismissCommand;
          v13 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *)operator new(0x28uLL, &std::nothrow);
          v14 = 0LL;
          if ( v13 )
          {
            Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v13);
            v12 = v13;
            v13[1] = v22;
            v13->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_4c63e7e943b49b37e272b240030c1109___1_IPopupWindow___::_vftable_;
            v14 = v13;
            v13[2].__vftable = v21;
          }
          callbackDismissal.ptr_ = v12;
          if ( v14 )
            v15 = this->_spHostWindow.ptr_->put_DismissEvent(this->_spHostWindow.ptr_, v12);
          else
            v15 = -2147024882;
          if ( v15 < 0
            || (int)shell::TaskScheduler::CreateInstance(&TOID_SettingsScheduledTask, &this->_spScheduler._obj) < 0 )
          {
            goto LABEL_29;
          }
          obj = this->_spScheduler._obj;
          hWndSource = pAppInfo->_hWndSource;
          v17 = (CRunnableTask *)operator new(0x50uLL, &std::nothrow);
          if ( v17 )
          {
            shell::TaskScheduler::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___(
              v17,
              &hWndSource);
            v19 = v18;
          }
          else
          {
            v19 = 0LL;
          }
          if ( v19 )
          {
            obj->_pScheduler->AddTask(obj->_pScheduler, v19, &obj->_toidOwnerId, (unsigned __int64)obj, 0x10000000u);
            v19->Release(v19);
          }
          if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                 &this->_spszPDPRatingUri,
                 (wchar_t *)L"ms-windows-store:Review?PFN=%s",
                 p_spAppInfo->ptr_->_spszPackageFamilyMoniker._pszStringData) < 0
            || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                 &this->_spszPDPPrivacyUri,
                 (wchar_t *)L"ms-windows-store:PDP?PFN=%s&anchor=Details",
                 p_spAppInfo->ptr_->_spszPackageFamilyMoniker._pszStringData) < 0 )
          {
LABEL_29:
            SettingsController::_StopTimers(this);
          }
          else
          {
            SettingsController::_ScheduleLoadAppCommands(this);
            pUI->_fShowKeyFocus = 0;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&callbackDismissal);
        }
        return (unsigned int)v7;
      }
    }
    else if ( context == SettingsContext_None )
    {
      return (unsigned int)v7;
    }
    SettingsController::_ShowSystemAppCommands(this);
    pUI->_peDefaultAppPaneFocusElement = this->_peFirstAppButton;
  }
  return (unsigned int)v7;
}
