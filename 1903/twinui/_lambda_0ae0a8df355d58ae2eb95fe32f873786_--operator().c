/*
 * XREFs of _lambda_0ae0a8df355d58ae2eb95fe32f873786_::operator() @ 0x18009A538
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_ec9e5c3622ce616cba2f09f680028545___ @ 0x18009A3F0 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_ec9e5c3622ce616cba2f09f680028545___.c)
 * Callees:
 *     ??A?$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@5@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@@std@@QEAAAEAUMonitorRudeWindowData@CGlobalRudeWindowManager@@AEBQEAUHMONITOR__@@@Z @ 0x18009A5C0 (--A-$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U-$hash@PEAU.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall lambda_0ae0a8df355d58ae2eb95fe32f873786_::operator()(IImmersiveMonitor *monitor, __int64 a2)
{
  HRESULT v3; // eax
  CGlobalRudeWindowManager::MonitorRudeWindowData *v4; // rax
  HWND__ *topWindow; // r8
  void *retaddr; // [rsp+28h] [rbp+0h]
  HMONITOR__ *monitorHandle; // [rsp+38h] [rbp+10h] BYREF

  v3 = (*(__int64 (__fastcall **)(__int64, HMONITOR__ **))(*(_QWORD *)a2 + 40LL))(a2, &monitorHandle);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x24Du,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v3);
    __debugbreak();
  }
  v4 = std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>::operator[](
         (std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData> *)monitor->__vftable,
         &monitorHandle);
  if ( v4->rudeness )
  {
    if ( !v4->rudeWindow )
      v4->rudeWindow = (HWND__ *)monitor[1].QueryInterface;
  }
  else
  {
    topWindow = v4->topWindow;
    v4->rudeWindow = (HWND__ *)monitor[1].QueryInterface;
    if ( topWindow )
    {
      v4->rudeness = 2
                   - ((*(unsigned __int8 (__fastcall **)(_QWORD, HRESULT (__fastcall *)(IUnknown *, const _GUID *const, void **)))(*(_QWORD *)monitor[2].__vftable[6].ConnectObject + 32LL))(
                        monitor[2].__vftable[6].ConnectObject,
                        monitor[1].QueryInterface) != 0);
    }
    else
    {
      v4->topWindow = (HWND__ *)monitor[1].QueryInterface;
      v4->rudeness = F5_1Pt2_512;
    }
  }
}
