/*
 * XREFs of ?OnViewCreated@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802527A0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18007E2CC (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802632DC (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::OnViewCreated(
        CPenWorkspaceExperienceManager *this,
        CSingleViewShellExperience *sender)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  HWND v5; // rax
  HWND v6; // rbx
  unsigned int v7; // edx
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_39._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  this->_windowPos.y = 0;
  v5 = ExperienceManagerUtils::WindowFromViewWrapper(sender->_viewWrapper.ptr_);
  v6 = v5;
  if ( v5 )
  {
    if ( !SetPropW(v5, L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT) )
    {
      v7 = 858;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        -2147467259);
      return 2147500037LL;
    }
    if ( !SetPropW(v6, L"NoAnimationOffscreenMovement", HANDLE_FLAG_INHERIT) )
    {
      v7 = 860;
      goto LABEL_6;
    }
  }
  SetPropW(v6, L"ConsiderByRealmActivationHistory", HANDLE_FLAG_INHERIT);
  return 0LL;
}
