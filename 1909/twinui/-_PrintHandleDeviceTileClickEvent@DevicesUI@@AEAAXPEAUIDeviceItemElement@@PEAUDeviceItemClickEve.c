/*
 * XREFs of ?_PrintHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x180459974
 * Callers:
 *     ?_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@Z @ 0x180458524 (-_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0qz @ 0x1801B3090 (McTemplateU0qz.c)
 *     ?WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z @ 0x180392314 (-WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z.c)
 */

void __fastcall DevicesUI::_PrintHandleDeviceTileClickEvent(
        DevicesUI *this,
        struct IDeviceItemElement *a2,
        struct DeviceItemClickEvent *a3,
        unsigned int a4,
        const wchar_t *a5)
{
  DWORD CurrentProcessId; // eax
  BOOL v8; // eax
  __int64 v9; // rcx
  const wchar_t *v10; // rdi
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // r9
  struct DeviceItemClickEvent *pSessionId; // [rsp+50h] [rbp+18h] BYREF

  pSessionId = a3;
  CurrentProcessId = GetCurrentProcessId();
  v8 = ProcessIdToSessionId(CurrentProcessId, (DWORD *)&pSessionId);
  v10 = a5;
  if ( v8 && (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0qz(v9, &ConnectCharm_Print_Start, (int)pSessionId, a5 + 8);
  if ( (unsigned int)WinSqmIsOptedIn(v9) )
  {
    v12 = *((_QWORD *)this + 87);
    if ( v12 )
    {
      v13 = *((_QWORD *)this + 86);
      LOBYTE(v11) = *(_BYTE *)(v13 + 2);
      WriteCommonSqmData(v12, 1LL, v11, *(unsigned int *)(v13 + 4), *(_DWORD *)(v13 + 8));
      LOBYTE(v14) = *((_BYTE *)this + 460);
      LOBYTE(v15) = *((_DWORD *)v10 + 2) != 0;
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**((_QWORD **)this + 87) + 56LL))(
        *((_QWORD *)this + 87),
        v14,
        a4,
        v15);
    }
  }
}
