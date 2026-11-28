/*
 * XREFs of ?UpdateLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18022BFF8
 * Callers:
 *     ?OnClientWindowReadyForPresentationChanged@CBaseTrayFlyoutExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180221B40 (-OnClientWindowReadyForPresentationChanged@CBaseTrayFlyoutExperienceManager@@AEAAJPEAUIClientWin.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180067D50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18022B610 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall SingleViewLightDismissHelper::UpdateLightDismiss(
        SingleViewLightDismissHelper *this,
        unsigned int lightDismissFlags,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *pViewWrapper)
{
  HWND__ *v5; // rax
  HRESULT v6; // ebx
  unsigned int v7; // edx
  ILightDismissProvider *ptr; // rcx
  __int64 dwLightDismissCookie; // rdx
  wil::details::static_lazy<SingleViewExperienceLogging> *v11; // rcx
  const _TlgProvider_t *m_providerHandle; // rcx
  unsigned int v13; // eax
  unsigned int v14; // [rsp+30h] [rbp-19h] BYREF
  LIGHT_DISMISS_POLICY ldp; // [rsp+40h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+50h] [rbp+7h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+5Fh]

  if ( this->_dwLightDismissCookie )
  {
    v5 = ExperienceManagerUtils::WindowFromViewWrapper(pViewWrapper);
    if ( !v5 )
    {
      v6 = -2147467259;
      v7 = 147;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        "shell\\twinui\\experiencemanagers\\corelib\\lightdismisshelper.cpp",
        v6);
      return (unsigned int)v6;
    }
    *(&ldp.dwFlags + 1) = 0;
    ptr = this->_lightDismissProvider.ptr_;
    dwLightDismissCookie = this->_dwLightDismissCookie;
    ldp.hwnd = v5;
    ldp.dwFlags = lightDismissFlags;
    v6 = ((__int64 (__fastcall *)(ILightDismissProvider *, __int64, LIGHT_DISMISS_POLICY *))ptr->UpdatePolicy)(
           ptr,
           dwLightDismissCookie,
           &ldp);
    if ( v6 < 0 )
    {
      v7 = 153;
      goto LABEL_4;
    }
    m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                         v11,
                         (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 )
    {
      v13 = this->_dwLightDismissCookie;
      _TlgData[2].Reserved = 0;
      v14 = v13;
      _TlgData[2].Ptr = (unsigned __int64)&v14;
      _TlgData[2].Size = 4;
      TlgWrite(m_providerHandle, (char *)&TlgEvent_343._TlgChannel, 0LL, 0LL, 3u, _TlgData);
    }
  }
  return 0LL;
}
