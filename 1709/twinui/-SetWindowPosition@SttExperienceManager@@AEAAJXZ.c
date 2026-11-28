/*
 * XREFs of ?SetWindowPosition@SttExperienceManager@@AEAAJXZ @ 0x18006D56C
 * Callers:
 *     ?WorkAreaChanged@SttExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x18006D1D0 (-WorkAreaChanged@SttExperienceManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?OnViewEvent@SttExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180411AE0 (-OnViewEvent@SttExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windo.c)
 *     ?put_DesiredPosition@SttExperienceManager@@UEAAJW4GameChatOverlayPosition@UI@Gaming@Windows@@@Z @ 0x180413130 (-put_DesiredPosition@SttExperienceManager@@UEAAJW4GameChatOverlayPosition@UI@Gaming@Windows@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SttExperienceManager::SetWindowPosition(SttExperienceManager *this)
{
  HMONITOR v3; // rax
  HRESULT ScaleFactorForMonitor; // eax
  IImmersiveLayout *ptr; // rcx
  Windows::Gaming::UI::GameChatOverlayPosition m_overlayPosition; // ecx
  int top; // r9d
  int left; // r10d
  float v9; // xmm1_4
  int v10; // edi
  int v11; // r11d
  __int32 v12; // ecx
  __int32 v13; // ecx
  __int32 v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // r8d
  int v20; // eax
  int v21; // eax
  int v22; // eax
  IApplicationFrameWrapper *v23; // rcx
  HRESULT v24; // eax
  unsigned int v25; // ebx
  DEVICE_SCALE_FACTOR monitorScaleFactor; // [rsp+20h] [rbp-20h] BYREF
  tagRECT rect; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+8h]

  if ( !this->m_appFrameWrapper.ptr_ || !this->m_layoutManager.ptr_ )
    return 0LL;
  monitorScaleFactor = SCALE_100_PERCENT;
  v3 = MonitorFromWindow(0LL, 1u);
  ScaleFactorForMonitor = GetScaleFactorForMonitor(v3, &monitorScaleFactor);
  if ( ScaleFactorForMonitor < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x158u,
      "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      ScaleFactorForMonitor);
  ptr = this->m_layoutManager.ptr_;
  *(_QWORD *)&rect.left = 0LL;
  *(_QWORD *)&rect.right = 0LL;
  ptr->GetImmersiveShellWorkArea(ptr, &rect);
  m_overlayPosition = this->m_overlayPosition;
  top = rect.top;
  left = rect.left;
  v9 = (float)monitorScaleFactor / 100.0;
  v10 = (int)(float)(v9 * 236.0);
  v11 = (int)(float)(v9 * 375.0);
  if ( m_overlayPosition == GameChatOverlayPosition_BottomCenter )
  {
    v20 = (rect.right - rect.left - v11) / 2;
    v18 = rect.bottom - rect.top - v10 - 80;
    goto LABEL_24;
  }
  v12 = m_overlayPosition - 1;
  if ( !v12 )
  {
    v19 = 80;
    v21 = rect.bottom - rect.top - v10 - 80;
    goto LABEL_19;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v19 = rect.right - rect.left - v11 - 80;
    v22 = rect.bottom - rect.top - v10 - 80;
    goto LABEL_22;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    v19 = rect.right - rect.left - v11 - 80;
    v22 = (rect.bottom - rect.top - v10) / 2;
LABEL_22:
    v18 = v22;
    goto LABEL_25;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    v19 = 80;
    v21 = (rect.bottom - rect.top - v10) / 2;
LABEL_19:
    v18 = v21;
    goto LABEL_26;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    v20 = (rect.right - rect.left - v11) / 2;
    v18 = 80;
LABEL_24:
    v19 = v20;
    goto LABEL_25;
  }
  v17 = v16 - 1;
  if ( v17 )
  {
    if ( v17 != 1 )
      goto LABEL_29;
    v18 = 80;
    v19 = rect.right - rect.left - v11 - 80;
LABEL_25:
    if ( v19 <= 0 )
      goto LABEL_27;
    goto LABEL_26;
  }
  v18 = 80;
  v19 = 80;
LABEL_26:
  left = v19 + rect.left;
  rect.left += v19;
LABEL_27:
  if ( v18 > 0 )
  {
    top = v18 + rect.top;
    rect.top += v18;
  }
LABEL_29:
  v23 = this->m_appFrameWrapper.ptr_;
  rect.right = left + v11;
  rect.bottom = top + v10;
  v24 = v23->SetHostedPos(v23, &rect);
  v25 = v24;
  if ( v24 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x19Bu,
    "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
    v24);
  return v25;
}
