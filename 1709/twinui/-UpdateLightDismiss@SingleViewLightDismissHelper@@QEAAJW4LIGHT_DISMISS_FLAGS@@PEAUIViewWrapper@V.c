/*
 * XREFs of ?UpdateLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180263AFC
 * Callers:
 *     ?OnClientWindowReadyForPresentationChanged@CBaseTrayFlyoutExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x18025A6A0 (-OnClientWindowReadyForPresentationChanged@CBaseTrayFlyoutExperienceManager@@AEAAJPEAUIClientWin.c)
 * Callees:
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18007E2CC (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802632DC (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall SingleViewLightDismissHelper::UpdateLightDismiss(
        SingleViewLightDismissHelper *this,
        unsigned int lightDismissFlags,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *pViewWrapper)
{
  HWND__ *v5; // rax
  unsigned int v6; // ebx
  __int64 dwLightDismissCookie; // rdx
  ILightDismissProvider *ptr; // rcx
  HRESULT v10; // eax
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
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x91u,
        "shell\\twinui\\experiencemanagers\\corelib\\lightdismisshelper.cpp",
        -2147467259);
      return v6;
    }
    dwLightDismissCookie = this->_dwLightDismissCookie;
    ldp.hwnd = v5;
    *(_QWORD *)&ldp.dwFlags = 0LL;
    ptr = this->_lightDismissProvider.ptr_;
    ldp.dwFlags = lightDismissFlags;
    v10 = ((__int64 (__fastcall *)(ILightDismissProvider *, __int64, LIGHT_DISMISS_POLICY *))ptr->UpdatePolicy)(
            ptr,
            dwLightDismissCookie,
            &ldp);
    v6 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x97u,
        "shell\\twinui\\experiencemanagers\\corelib\\lightdismisshelper.cpp",
        v10);
      return v6;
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
      TlgWrite(m_providerHandle, (char *)&TlgEvent_56._TlgChannel, 0LL, 0LL, 3u, _TlgData);
    }
  }
  return 0LL;
}
