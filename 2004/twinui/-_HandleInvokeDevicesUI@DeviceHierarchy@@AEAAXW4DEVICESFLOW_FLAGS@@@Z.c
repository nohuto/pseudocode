/*
 * XREFs of ?_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z @ 0x180429054
 * Callers:
 *     ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180428A90 (-OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x18035F6B8 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z @ 0x180429968 (-_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z.c)
 */

int __fastcall DeviceHierarchy::_HandleInvokeDevicesUI(__int64 a1)
{
  int result; // eax

  if ( !*(_BYTE *)(a1 + 442) )
  {
    if ( *(_BYTE *)(a1 + 440) )
    {
      DeviceHierarchy::_TraceConnectCharmDisplayUI(0);
      return PostMessageW(*(HWND *)(a1 + 448), 0x403u, 0LL, 4LL);
    }
    else
    {
      DeviceHierarchy::_TraceConnectCharmDisplayUI(0);
      result = FireContentTransition(
                 *(struct DirectUI::Element **)(a1 + 464),
                 *(struct DirectUI::Element **)(a1 + 456),
                 0LL);
      *(_BYTE *)(a1 + 442) = 1;
    }
  }
  return result;
}
