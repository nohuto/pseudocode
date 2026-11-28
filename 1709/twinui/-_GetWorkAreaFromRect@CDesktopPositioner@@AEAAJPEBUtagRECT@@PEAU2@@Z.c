/*
 * XREFs of ?_GetWorkAreaFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAU2@@Z @ 0x180042328
 * Callers:
 *     ?_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z @ 0x180014898 (-_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z.c)
 *     ?_GetOffsetRectFromSize@CDesktopPositioner@@AEAAJPEBUtagRECT@@0UtagSIZE@@PEAU2@@Z @ 0x180041D28 (-_GetOffsetRectFromSize@CDesktopPositioner@@AEAAJPEBUtagRECT@@0UtagSIZE@@PEAU2@@Z.c)
 *     ?_GetWorkAreaSizeFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAUtagSIZE@@@Z @ 0x18004243C (-_GetWorkAreaSizeFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAUtagSIZE@@@Z.c)
 *     ?DragCompleted@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagPOINT@@@Z @ 0x1803E4050 (-DragCompleted@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagPOINT@@@Z.c)
 *     ?_CalculateTaskbarFlyoutPosition@CDesktopPositioner@@AEAAJUtagRECT@@UtagSIZE@@PEAU2@@Z @ 0x1803E4540 (-_CalculateTaskbarFlyoutPosition@CDesktopPositioner@@AEAAJUtagRECT@@UtagSIZE@@PEAU2@@Z.c)
 * Callees:
 *     ?GetFromHandle@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@PEAPEAUIImmersiveMonitor@@@Z @ 0x1800309D0 (-GetFromHandle@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@PEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180032FB0 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopPositioner::_GetWorkAreaFromRect(
        CDesktopPositioner *this,
        const tagRECT *pDestRect,
        tagRECT *prcWorkArea)
{
  POINT v6; // rcx
  HMONITOR v7; // rax
  IImmersiveMonitorManager *ptr; // rcx
  HRESULT v9; // eax
  HRESULT v10; // ebx
  HRESULT (__fastcall *GetWorkArea)(IImmersiveMonitor *, tagRECT *); // rax
  int WorkArea; // eax
  IImmersiveMonitor *v13; // rcx
  int top; // ecx
  unsigned int v16; // edx
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+50h] [rbp+20h] BYREF
  POINT v19; // [rsp+58h] [rbp+28h]

  SetRectEmpty(prcWorkArea);
  spMonitor.ptr_ = 0LL;
  v6 = 0LL;
  if ( pDestRect )
  {
    top = pDestRect->top;
    v19.x = pDestRect->left;
    v19.y = top;
    v6 = v19;
  }
  spMonitor.ptr_ = 0LL;
  v7 = MonitorFromPoint(v6, 1u);
  ptr = this->_spMonManager.ptr_;
  if ( (__int64 (__fastcall *)(CImmersiveMonitorManager *, HMONITOR__ *, IImmersiveMonitor **))ptr->GetFromHandle == CImmersiveMonitorManager::GetFromHandle )
    v9 = CImmersiveMonitorManager::GetFromHandle((CImmersiveMonitorManager *)ptr, v7, &spMonitor.ptr_);
  else
    v9 = ptr->GetFromHandle(ptr, v7, &spMonitor.ptr_);
  v10 = v9;
  if ( v9 < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x28Du,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      v9);
  else
    v10 = 0;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x2A0u,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      v10);
    v16 = 681;
  }
  else
  {
    GetWorkArea = spMonitor.ptr_->GetWorkArea;
    if ( (char *)GetWorkArea == (char *)CImmersiveMonitor::GetWorkArea )
      WorkArea = CImmersiveMonitor::GetWorkArea((CImmersiveMonitor *)spMonitor.ptr_, prcWorkArea);
    else
      WorkArea = GetWorkArea(spMonitor.ptr_, prcWorkArea);
    v10 = WorkArea;
    if ( WorkArea >= 0 )
    {
      v10 = 0;
      goto LABEL_12;
    }
    v16 = 682;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v16,
    "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    v10);
LABEL_12:
  v13 = spMonitor.ptr_;
  if ( spMonitor.ptr_ )
  {
    spMonitor.ptr_ = 0LL;
    v13->Release(v13);
  }
  return (unsigned int)v10;
}
