/*
 * XREFs of ?_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z @ 0x1801672A0
 * Callers:
 *     ?ReserveDockingSpace@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@I@Z @ 0x180165F10 (-ReserveDockingSpace@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@I@Z.c)
 *     ?UndockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@@Z @ 0x180166E60 (-UndockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x18000AAA8 (-GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z.c)
 */

__int64 __fastcall CAccessibilityDock::_s_WindowBelongsToCallingProcess(HWND hwnd)
{
  __int64 result; // rax
  unsigned int dwCallingProcess; // [rsp+38h] [rbp+10h] BYREF
  unsigned int dwHwndProcessID; // [rsp+40h] [rbp+18h] BYREF

  result = CallerIdentity::GetCallingProcessId(RCC_ASSERT_IF_RUNTIMEBROKER, &dwCallingProcess);
  if ( (int)result >= 0 )
  {
    GetWindowThreadProcessId(hwnd, &dwHwndProcessID);
    return dwHwndProcessID != dwCallingProcess ? 0x80070005 : 0;
  }
  return result;
}
