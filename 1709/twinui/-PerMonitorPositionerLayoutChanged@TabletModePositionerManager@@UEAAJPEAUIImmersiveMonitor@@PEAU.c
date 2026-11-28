/*
 * XREFs of ?PerMonitorPositionerLayoutChanged@TabletModePositionerManager@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x18041A6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NotifyAppLayoutChanged@TabletModePositionerManager@@AEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x18041A2A4 (-NotifyAppLayoutChanged@TabletModePositionerManager@@AEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutO.c)
 */

__int64 __fastcall TabletModePositionerManager::PerMonitorPositionerLayoutChanged(
        TabletModePositionerManager *this,
        IImmersiveMonitor *monitor,
        IAppLayoutOperation *layoutOperation)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = TabletModePositionerManager::NotifyAppLayoutChanged(
         (TabletModePositionerManager *)((char *)this - 88),
         monitor,
         layoutOperation);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x7Du,
    "shell\\twinui\\tabletmode\\lib\\tabletmodepositionermanager.cpp",
    v3);
  return v4;
}
