/*
 * XREFs of ?_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z @ 0x180442604
 * Callers:
 *     ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180441FE0 (-OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x180367704 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z @ 0x180443078 (-_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z.c)
 *     ?_WriteUserActionSqm@DeviceHierarchy@@AEAAXW4DEVICE_HIERARCHY_ACTION@@@Z @ 0x180443108 (-_WriteUserActionSqm@DeviceHierarchy@@AEAAXW4DEVICE_HIERARCHY_ACTION@@@Z.c)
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
