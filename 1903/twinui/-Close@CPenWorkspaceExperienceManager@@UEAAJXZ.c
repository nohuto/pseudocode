/*
 * XREFs of ?Close@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x180217080
 * Callers:
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18005A81C (-RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     wil::details::ScopeExitFn__lambda_9911a8b65657a111d2a6f667c7f9cf6d___::_ScopeExitFn__lambda_9911a8b65657a111d2a6f667c7f9cf6d___ @ 0x1802162C0 (wil--details--ScopeExitFn__lambda_9911a8b65657a111d2a6f667c7f9cf6d___--_ScopeExitFn__lambda_9911.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180067D50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ @ 0x1800ADB10 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$?9UIPenWorkspaceAppInstallBroker@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIPenWorkspaceAppInstallBroker@@@01@$$T@Z @ 0x1800BA35C (--$-9UIPenWorkspaceAppInstallBroker@@@WRL@Microsoft@@YA_NAEBV-$ComPtr@UIPenWorkspaceAppInstallBr.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BA894 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::Close(CPenWorkspaceExperienceManager *this)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  CExperienceManagerAnimationHelper::DummyWindow *ptr; // rcx
  HRESULT v4; // eax
  __int64 v5; // rcx
  HRESULT v6; // eax
  __int64 v7; // rcx
  HRESULT v8; // eax
  __int64 v9; // rcx
  HRESULT v10; // eax
  HRESULT v11; // edi
  unsigned int v12; // edx
  __int16 v14; // dx
  HRESULT v15; // eax
  unsigned int v16; // esi
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_278._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  ptr = this->_showAnimation.m_dummyWindowDWMListener.ptr_;
  if ( ptr && *(_DWORD *)&this->_hideAnimation._isAnimating )
  {
    v4 = ((__int64 (__fastcall *)(CExperienceManagerAnimationHelper::DummyWindow *))ptr->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IOleWindow>)(ptr);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x2A3u,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v4);
    *(_DWORD *)&this->_hideAnimation._isAnimating = 0;
  }
  v5 = *(_QWORD *)&this->_hideAnimation._id.Data1;
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 32LL))(
           v5,
           *(unsigned int *)this->_hideAnimation._id.Data4);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x2A9u,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v6);
    v7 = *(_QWORD *)&this->_hideAnimation._id.Data1;
    *(_DWORD *)this->_hideAnimation._id.Data4 = 0;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 32LL))(
           v7,
           *(unsigned int *)&this->_hideAnimation._id.Data4[4]);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x2ABu,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v8);
    *(_DWORD *)this->_hideAnimation._id.Data4 = 0;
  }
  v9 = *(_QWORD *)&this->_workArea.right;
  if ( v9 && this->_displayArea.left )
  {
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x2B1u,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v10);
    this->_displayArea.left = 0;
  }
  if ( this->_immersiveShell.ptr_ )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD, IServiceProvider *))(**(_QWORD **)&this->_monitorServiceCookie + 176LL))(
            *(_QWORD *)&this->_monitorServiceCookie,
            this->_immersiveShell.ptr_);
    if ( v11 < 0 )
    {
      v12 = 695;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v11);
      return (unsigned int)v11;
    }
    this->_immersiveShell.ptr_ = 0LL;
  }
  if ( *(_QWORD *)&this->_stuckPlace )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&this->_monitorServiceCookie + 192LL))(
            *(_QWORD *)&this->_monitorServiceCookie,
            *(_QWORD *)&this->_stuckPlace);
    if ( v11 < 0 )
    {
      v12 = 701;
      goto LABEL_22;
    }
    *(_QWORD *)&this->_stuckPlace = 0LL;
  }
  if ( wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::__private_IsEnabled(v9)
    && Microsoft::WRL::operator!=<IPenWorkspaceAppInstallBroker>(
         (const Microsoft::WRL::ComPtr<IPenWorkspaceAppInstallBroker> *)&this->_realmActivationHistory,
         v14) )
  {
    v15 = this->_realmActivationHistory.ptr_->__vftable[1].AddRef(this->_realmActivationHistory.ptr_);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x2C3u,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v15);
      return v16;
    }
    IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IFullScreenPositioner>>((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> >)&this->_realmActivationHistory);
    IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IFullScreenPositioner>>((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> >)&this->_windowIsFullscreen);
  }
  `anonymous namespace'::g_pwsExperienceManager = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>);
  return 0LL;
}
