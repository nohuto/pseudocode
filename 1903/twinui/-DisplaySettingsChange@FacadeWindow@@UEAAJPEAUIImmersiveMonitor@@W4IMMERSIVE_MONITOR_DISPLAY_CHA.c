/*
 * XREFs of ?DisplaySettingsChange@FacadeWindow@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803FBDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x1803FC0F4 (-RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ.c)
 */

__int64 __fastcall FacadeWindow::DisplaySettingsChange(
        FacadeWindow *this,
        IImmersiveMonitor *monitor,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags)
{
  IDCompThumbnail *ptr; // rbx
  char v5; // r14
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  HRESULT v10; // eax
  Microsoft::WRL::ComPtr<IImmersiveMonitor> currentMonitor; // [rsp+40h] [rbp-30h] BYREF
  int settingsChangedOnCurrentMonitor; // [rsp+48h] [rbp-28h] BYREF
  tagRECT workArea; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  ptr = this->m_dimmingThumbnail.ptr_;
  currentMonitor.ptr_ = 0LL;
  v5 = changeFlags;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&currentMonitor);
  v7 = ((__int64 (__fastcall *)(IDCompThumbnail *, Microsoft::WRL::ComPtr<IImmersiveMonitor> *))ptr->CustomPaint)(
         ptr,
         &currentMonitor);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( currentMonitor.ptr_ )
    {
      v7 = monitor->IsEqual(monitor, currentMonitor.ptr_, &settingsChangedOnCurrentMonitor);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 155;
        goto LABEL_11;
      }
      if ( settingsChangedOnCurrentMonitor && this->CWRLImpWndProc<FacadeWindow>::__vftable && (v5 & 0x10) != 0 )
      {
        v7 = monitor->GetWorkArea(monitor, &workArea);
        v8 = v7;
        if ( v7 < 0 )
        {
          v9 = 161;
          goto LABEL_11;
        }
        if ( workArea.left != LODWORD(this->m_monitorNotificationService.ptr_)
          || workArea.top != HIDWORD(this->m_monitorNotificationService.ptr_)
          || workArea.right != this->m_workArea.left
          || workArea.bottom != this->m_workArea.top )
        {
          *(tagRECT *)&this->m_monitorNotificationService.ptr_ = workArea;
          SetWindowPos(
            (HWND)this->CWRLImpWndProc<FacadeWindow>::__vftable,
            0LL,
            (int)this->m_monitorNotificationService.ptr_,
            HIDWORD(this->m_monitorNotificationService.ptr_),
            this->m_workArea.left - LODWORD(this->m_monitorNotificationService.ptr_),
            this->m_workArea.top - HIDWORD(this->m_monitorNotificationService.ptr_),
            0x14u);
          v10 = FacadeWindow::RecreateDesktopThumbnail((FacadeWindow *)((char *)this - 8));
          if ( v10 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0xA6u,
              "shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
              v10);
            ShowWindow((HWND)this->CWRLImpWndProc<FacadeWindow>::__vftable, 0);
          }
        }
      }
    }
    v8 = 0;
    goto LABEL_19;
  }
  v9 = 148;
LABEL_11:
  wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp", v7);
LABEL_19:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&currentMonitor);
  return v8;
}
