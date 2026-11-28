/*
 * XREFs of ?_GetMonitorFromWindow@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveMonitor@@@Z @ 0x18039243C
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x180390B90 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProjectionManager::_GetMonitorFromWindow(
        CProjectionManager *this,
        HWND hwnd,
        IImmersiveMonitor **ppMonitor)
{
  HMONITOR v5; // rax
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v5 = MonitorFromWindow(hwnd, 1u);
  v6 = this->_spMonitorMgr.ptr_->GetFromHandle(this->_spMonitorMgr.ptr_, v5, ppMonitor);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x698u,
      "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      v6);
  return v7;
}
