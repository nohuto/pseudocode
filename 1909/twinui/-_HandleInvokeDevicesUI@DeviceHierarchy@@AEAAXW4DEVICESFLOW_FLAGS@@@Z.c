/*
 * XREFs of ?_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z @ 0x18045C154
 * Callers:
 *     ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18045BB30 (-OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x18038AA00 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z @ 0x18045CBA8 (-_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z.c)
 *     ?_WriteUserActionSqm@DeviceHierarchy@@AEAAXW4DEVICE_HIERARCHY_ACTION@@@Z @ 0x18045CC38 (-_WriteUserActionSqm@DeviceHierarchy@@AEAAXW4DEVICE_HIERARCHY_ACTION@@@Z.c)
 */

int __fastcall DeviceHierarchy::_HandleInvokeDevicesUI(__int64 a1)
{
  UINT v1; // edi
  int result; // eax

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 443) )
  {
    if ( *(_BYTE *)(a1 + 441) )
    {
      v1 = 1027;
    }
    else
    {
      DeviceHierarchy::_TraceConnectCharmDisplayUI(0);
      FireContentTransition(*(struct DirectUI::Element **)(a1 + 464), *(struct DirectUI::Element **)(a1 + 456), 0LL);
      *(_BYTE *)(a1 + 443) = 1;
    }
  }
  result = WinSqmIsOptedIn(a1);
  if ( result )
    result = DeviceHierarchy::_WriteUserActionSqm(a1, 4LL);
  if ( v1 )
  {
    DeviceHierarchy::_TraceConnectCharmDisplayUI(0);
    return PostMessageW(*(HWND *)(a1 + 448), v1, 0LL, 4LL);
  }
  return result;
}
