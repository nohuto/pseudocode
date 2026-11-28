/*
 * XREFs of ?InternalRegisterWithLightDismiss@SingleViewLightDismissHelper@@AEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18022BDA4
 * Callers:
 *     ?OnViewShown@CExpansionExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180220400 (-OnViewShown@CExpansionExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18022BF0C (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDi.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180067D50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18022B610 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?EnsureLightDismissProvider@SingleViewLightDismissHelper@@AEAAJXZ @ 0x18022BC80 (-EnsureLightDismissProvider@SingleViewLightDismissHelper@@AEAAJXZ.c)
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ @ 0x18022BF44 (-UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ.c)
 */

__int64 __fastcall SingleViewLightDismissHelper::InternalRegisterWithLightDismiss(
        SingleViewLightDismissHelper *this,
        unsigned int lightDismissFlags,
        ILightDismissNotification *pLightDimissNotification,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *pViewWrapper)
{
  HRESULT v8; // edi
  unsigned int v9; // edx
  HWND__ *v11; // rax
  ILightDismissProvider *ptr; // rcx
  wil::details::static_lazy<SingleViewExperienceLogging> *v13; // rcx
  const _TlgProvider_t *m_providerHandle; // rcx
  unsigned int cookie; // [rsp+30h] [rbp-39h] BYREF
  unsigned int v16; // [rsp+34h] [rbp-35h] BYREF
  LIGHT_DISMISS_POLICY ldp; // [rsp+40h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+50h] [rbp-19h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  SingleViewLightDismissHelper::UnregisterWithLightDismiss(this);
  v8 = SingleViewLightDismissHelper::EnsureLightDismissProvider(this);
  if ( v8 < 0 )
  {
    v9 = 77;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      "shell\\twinui\\experiencemanagers\\corelib\\lightdismisshelper.cpp",
      v8);
    return (unsigned int)v8;
  }
  v11 = ExperienceManagerUtils::WindowFromViewWrapper(pViewWrapper);
  if ( v11 )
  {
    *(&ldp.dwFlags + 1) = 0;
    ptr = this->_lightDismissProvider.ptr_;
    ldp.hwnd = v11;
    ldp.dwFlags = lightDismissFlags;
    v8 = ((__int64 (__fastcall *)(ILightDismissProvider *, LIGHT_DISMISS_POLICY *, ILightDismissNotification *, unsigned int *))ptr->Register)(
           ptr,
           &ldp,
           pLightDimissNotification,
           &cookie);
    if ( v8 < 0 )
    {
      v9 = 85;
      goto LABEL_3;
    }
    m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                         v13,
                         (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 )
    {
      _TlgData[2].Reserved = 0;
      v16 = cookie;
      _TlgData[2].Ptr = (unsigned __int64)&v16;
      _TlgData[2].Size = 4;
      TlgWrite(m_providerHandle, (char *)&TlgEvent_341._TlgChannel, 0LL, 0LL, 3u, _TlgData);
    }
    if ( this->_dwLightDismissCookie )
      this->_lightDismissProvider.ptr_->Unregister(this->_lightDismissProvider.ptr_, cookie);
    else
      this->_dwLightDismissCookie = cookie;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x50u,
      "shell\\twinui\\experiencemanagers\\corelib\\lightdismisshelper.cpp",
      -2147467259);
    return 2147500037LL;
  }
}
