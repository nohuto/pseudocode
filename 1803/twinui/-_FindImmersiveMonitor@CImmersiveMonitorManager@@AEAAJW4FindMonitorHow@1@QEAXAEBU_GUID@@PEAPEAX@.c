/*
 * XREFs of ?_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@Z @ 0x1800296E8
 * Callers:
 *     ?GetFromHandle@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@PEAPEAUIImmersiveMonitor@@@Z @ 0x1800292D0 (-GetFromHandle@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@PEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?GetFromIdentity@CImmersiveMonitorManager@@EEAAJKPEAPEAUIImmersiveMonitor@@@Z @ 0x18024EAB0 (-GetFromIdentity@CImmersiveMonitorManager@@EEAAJKPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?GetNextImmersiveMonitor@CImmersiveMonitorManager@@EEAAJW4IMMERSIVE_MONITOR_MOVE_DIRECTION@@PEAUIImmersiveMonitor@@PEAPEAU3@@Z @ 0x18024EC60 (-GetNextImmersiveMonitor@CImmersiveMonitorManager@@EEAAJW4IMMERSIVE_MONITOR_MOVE_DIRECTION@@PEAU.c)
 *     ?QueryServiceByIdentity@CImmersiveMonitorManager@@EEAAJKAEBU_GUID@@0PEAPEAX@Z @ 0x18024FC20 (-QueryServiceByIdentity@CImmersiveMonitorManager@@EEAAJKAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     DPA_EnumCallback @ 0x18003EF80 (DPA_EnumCallback.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::_FindImmersiveMonitor(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  v7 = 0LL;
  v8 = a2;
  v9 = a3;
  *a5 = 0LL;
  DPA_EnumCallback(*(HDPA *)(a1 + 232), CImmersiveMonitorManager::s_FindMonitorCallback, &v7);
  if ( v7 )
    return (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(v7 + 16))(*(_QWORD *)(v7 + 16), a4, a5);
  else
    return 2147943568LL;
}
