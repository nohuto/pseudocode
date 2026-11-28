/*
 * XREFs of ?_GetMonitorFromPoint@CDesktopPositioner@@AEAAJPEBUtagPOINT@@PEAPEAUIImmersiveMonitor@@@Z @ 0x180042288
 * Callers:
 *     ?_GetMonitorFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIImmersiveMonitor@@@Z @ 0x1800422F0 (-_GetMonitorFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?DragCompleted@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagPOINT@@@Z @ 0x1803E4050 (-DragCompleted@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagPOINT@@@Z.c)
 * Callees:
 *     ?GetFromHandle@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@PEAPEAUIImmersiveMonitor@@@Z @ 0x1800309D0 (-GetFromHandle@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@PEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopPositioner::_GetMonitorFromPoint(
        CDesktopPositioner *this,
        const tagPOINT *pPoint,
        IImmersiveMonitor **ppMonitor)
{
  HMONITOR v5; // rax
  IImmersiveMonitorManager *ptr; // rcx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *ppMonitor = 0LL;
  v5 = MonitorFromPoint(*pPoint, 1u);
  ptr = this->_spMonManager.ptr_;
  if ( (__int64 (__fastcall *)(CImmersiveMonitorManager *, HMONITOR__ *, IImmersiveMonitor **))ptr->GetFromHandle == CImmersiveMonitorManager::GetFromHandle )
    v7 = CImmersiveMonitorManager::GetFromHandle((CImmersiveMonitorManager *)ptr, v5, ppMonitor);
  else
    v7 = ptr->GetFromHandle(ptr, v5, ppMonitor);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x28Du,
    "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    v7);
  return v8;
}
