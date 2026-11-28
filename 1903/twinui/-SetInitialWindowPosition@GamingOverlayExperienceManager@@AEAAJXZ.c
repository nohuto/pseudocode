/*
 * XREFs of ?SetInitialWindowPosition@GamingOverlayExperienceManager@@AEAAJXZ @ 0x1800A8BA8
 * Callers:
 *     ?OnViewEvent@GamingOverlayExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1800A8140 (-OnViewEvent@GamingOverlayExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDisplayMonitors@GamingOverlayExperienceManager@@UEAAJ_KPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAH@Z @ 0x1800A8C90 (-GetDisplayMonitors@GamingOverlayExperienceManager@@UEAAJ_KPEAPEAU-$IVectorView@PEAUHSTRING__@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::SetInitialWindowPosition(GamingOverlayExperienceManager *this)
{
  IApplicationFrameWrapper *ptr; // rcx
  bool v3; // zf
  HRESULT DisplayMonitors; // edi
  HRESULT v5; // ebx
  unsigned int v7; // edx
  unsigned int v8; // edx
  tagRECT rect; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  ptr = this->m_appFrameWrapper.ptr_;
  if ( !ptr )
  {
    v7 = 2905;
LABEL_11:
    v5 = -2147418113;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v5);
    return (unsigned int)v5;
  }
  if ( !this->m_layoutManager.ptr_ )
  {
    v7 = 2906;
    goto LABEL_11;
  }
  v3 = this->m_currentMonitor == -1;
  *(_QWORD *)&rect.left = 0LL;
  *(_QWORD *)&rect.right = 0LL;
  if ( v3 )
  {
    DisplayMonitors = GamingOverlayExperienceManager::GetDisplayMonitors(
                        (GamingOverlayExperienceManager *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>,
                        this->m_targetWindowId,
                        0LL,
                        0LL);
    if ( DisplayMonitors < 0 )
    {
      v8 = 2914;
      goto LABEL_16;
    }
    ptr = this->m_appFrameWrapper.ptr_;
  }
  rect = this->m_currentMonitorRect;
  DisplayMonitors = ptr->SetHostedPos(ptr, &rect);
  if ( DisplayMonitors >= 0 )
  {
    v5 = this->m_appFrameWrapper.ptr_->UpdateHostedViewPosition(this->m_appFrameWrapper.ptr_);
    if ( v5 >= 0 )
      return 0LL;
    v7 = 2922;
    goto LABEL_13;
  }
  v8 = 2921;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    DisplayMonitors);
  return (unsigned int)DisplayMonitors;
}
