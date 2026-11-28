/*
 * XREFs of ?DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18033FEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18006435C (-SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?UnsubscribeFromMonitorEvents@QuietHoursService@@AEAAJXZ @ 0x180340C60 (-UnsubscribeFromMonitorEvents@QuietHoursService@@AEAAJXZ.c)
 */

__int64 __fastcall QuietHoursService::DisplaySettingsChange(__int64 a1, IUnknown *a2, char a3)
{
  int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+40h] [rbp+18h] BYREF
  int v10; // [rsp+48h] [rbp+20h] BYREF

  if ( (a3 & 0x22) != 0
    && ((int (__fastcall *)(IUnknown *, int *))a2->__vftable[2].AddRef)(a2, &v9) >= 0
    && v9
    && ((int (__fastcall *)(IUnknown *, int *))a2->__vftable[2].QueryInterface)(a2, &v10) >= 0
    && v10 )
  {
    v5 = QuietHoursService::UnsubscribeFromMonitorEvents((QuietHoursService *)(a1 - 112));
    if ( v5 < 0 )
    {
      v6 = 97LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
    v5 = QuietHoursService::SubscribeToMonitorEvents((QuietHoursService *)(a1 - 112), a2);
    if ( v5 < 0 )
    {
      v6 = 98LL;
      goto LABEL_8;
    }
  }
  return 0LL;
}
