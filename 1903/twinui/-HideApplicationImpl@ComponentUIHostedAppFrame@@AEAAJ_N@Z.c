/*
 * XREFs of ?HideApplicationImpl@ComponentUIHostedAppFrame@@AEAAJ_N@Z @ 0x180332354
 * Callers:
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x180331448 (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 *     ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x180331BEC (-EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 *     ?HideApplication@ComponentUIHostedAppFrame@@UEAAJW4APP_TRANSITION_TYPE@@@Z @ 0x180332340 (-HideApplication@ComponentUIHostedAppFrame@@UEAAJW4APP_TRANSITION_TYPE@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800B940C (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@Z @ 0x180333A34 (-reset@-$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIHostedAppFrame::HideApplicationImpl(
        ComponentUIHostedAppFrame *this,
        DirectUI::Element *appCrash)
{
  char v2; // di
  HRESULT v4; // eax
  unsigned int v5; // esi
  HRESULT v7; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy> coreWindowSite; // [rsp+50h] [rbp+18h] BYREF

  v2 = (char)appCrash;
  if ( !(_BYTE)appCrash )
  {
    if ( !this->m_showApplication )
    {
LABEL_11:
      wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::reset(&this->m_appCrashUI, appCrash);
      goto LABEL_12;
    }
    ShowWindow(this->_hwnd, 0);
    SetParent(this->_hwnd, 0LL);
  }
  if ( this->m_coreWindowSiteAgileRef.m_ptr )
  {
    coreWindowSite.m_ptr = 0LL;
    v4 = this->m_coreWindowSiteAgileRef.m_ptr->Resolve(
           this->m_coreWindowSiteAgileRef.m_ptr,
           &GUID_b66132c2_cabe_4dd6_9936_f38ccfda5288,
           (void **)&coreWindowSite);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x184u,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        v4);
      wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&coreWindowSite);
      return v5;
    }
    v7 = coreWindowSite.m_ptr->put_Visible(coreWindowSite.m_ptr, 0);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x185u,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        v7);
    wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&coreWindowSite);
  }
  if ( !v2 )
    goto LABEL_11;
LABEL_12:
  this->m_showApplication = 0;
  return 0LL;
}
