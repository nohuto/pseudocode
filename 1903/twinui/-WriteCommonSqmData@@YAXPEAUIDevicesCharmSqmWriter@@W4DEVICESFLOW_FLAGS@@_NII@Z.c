/*
 * XREFs of ?WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z @ 0x1803932C4
 * Callers:
 *     ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x180457CF0 (-OnDestroy@DevicesUI@@UEAAXXZ.c)
 *     ?_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x180459A30 (-_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_PrintHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x18045A2B4 (-_PrintHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEve.c)
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x18045CC14 (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 *     ?_ShowDevicesUI@DeviceHierarchy@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x18045D17C (-_ShowDevicesUI@DeviceHierarchy@@AEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall WriteCommonSqmData(
        IDevicesCharmSqmWriter *pWriter,
        _BOOL8 dffPage,
        _BOOL8 fTimeout,
        _BOOL8 cTargetsCount,
        unsigned int cOfflineTargetsCount)
{
  BOOL v5; // esi
  bool v6; // bp
  bool v7; // r11
  bool v8; // bl
  BOOL v10; // r14d
  bool v11; // cf
  int v12; // ebx
  bool v13; // [rsp+28h] [rbp-30h]
  bool v14; // [rsp+30h] [rbp-28h]

  v5 = dffPage & 2;
  v7 = dffPage;
  v8 = dffPage;
  v10 = cTargetsCount;
  v11 = dffPage;
  v14 = v5 && fTimeout;
  LOBYTE(dffPage) = dffPage;
  v6 = dffPage;
  v13 = v11 && fTimeout;
  v12 = v8 & 4;
  LOBYTE(cTargetsCount) = v12 != 0;
  LOBYTE(fTimeout) = v5;
  pWriter->SetSourceAppInfo(pWriter, dffPage, fTimeout, cTargetsCount, (v7 & 8) != 0, v13, v14);
  pWriter->SetTargetsCount(pWriter, v6 && v10, v6 ? cOfflineTargetsCount : 0, v5 && v10, v12 != 0);
}
