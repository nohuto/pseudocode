/*
 * XREFs of ?UnsubscribeFromMonitorEvents@QuietHoursService@@AEAAJXZ @ 0x180340C60
 * Callers:
 *     ?DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18033FEB0 (-DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLA.c)
 *     ?UnsubscribeFromServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z @ 0x180340CD0 (-UnsubscribeFromServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180179534 (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

__int64 __fastcall QuietHoursService::UnsubscribeFromMonitorEvents(QuietHoursService *this)
{
  int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = SmartCookie::Unregister((QuietHoursService *)((char *)this + 264));
  if ( v2 < 0 )
  {
    v3 = 127LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = SmartCookie::Unregister((QuietHoursService *)((char *)this + 384));
  if ( v2 < 0 )
  {
    v3 = 128LL;
    goto LABEL_3;
  }
  return 0LL;
}
