/*
 * XREFs of ?WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z @ 0x1803726C4
 * Callers:
 *     ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x18043D8C0 (-OnDestroy@DevicesUI@@UEAAXXZ.c)
 *     ?_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x18043F5A8 (-_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_PrintHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x18043FE24 (-_PrintHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEve.c)
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x1804427D8 (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 *     ?_ShowDevicesUI@DeviceHierarchy@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x180442D3C (-_ShowDevicesUI@DeviceHierarchy@@AEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WriteCommonSqmData(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  int v5; // esi
  char v6; // bp
  char v7; // r11
  char v8; // bl
  int v10; // r14d
  bool v11; // cf
  int v12; // ebx
  char v14; // [rsp+28h] [rbp-30h]
  char v15; // [rsp+30h] [rbp-28h]

  v5 = a2 & 2;
  v7 = a2;
  v8 = a2;
  v10 = a4;
  v11 = (a2 & 1) != 0;
  v15 = v5 != 0 ? a3 : 0;
  LOBYTE(a2) = a2 & 1;
  v6 = a2;
  v14 = v11 ? a3 : 0;
  v12 = v8 & 4;
  LOBYTE(a4) = v12 != 0;
  LOBYTE(a3) = v5 != 0;
  (*(void (__fastcall **)(__int64, __int64, __int64, __int64, bool, char, char))(*(_QWORD *)a1 + 32LL))(
    a1,
    a2,
    a3,
    a4,
    (v7 & 8) != 0,
    v14,
    v15);
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, bool))(*(_QWORD *)a1 + 40LL))(
           a1,
           v10 & (unsigned int)-(v6 != 0),
           a5 & (unsigned int)-(v6 != 0),
           v10 & (unsigned int)-(v5 != 0),
           v12 != 0);
}
