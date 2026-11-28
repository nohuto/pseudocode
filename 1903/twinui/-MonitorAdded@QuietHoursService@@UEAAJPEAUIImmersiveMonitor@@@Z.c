/*
 * XREFs of ?MonitorAdded@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180361280
 * Callers:
 *     <none>
 * Callees:
 *     ?SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18002DD5C (-SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall QuietHoursService::MonitorAdded(QuietHoursService *this, IImmersiveMonitor *pMonitor)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = QuietHoursService::SubscribeToMonitorEvents((QuietHoursService *)((char *)this - 104), pMonitor);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0x8Eu, "shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp", v2);
  return v3;
}
