/*
 * XREFs of ?_ConvertSnapRegionToSnapLocation@HotkeyHandler@@AEAA_NW4SnapRegion@@PEAW4SNAP_LOCATION@@@Z @ 0x1800C3D28
 * Callers:
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x1803888F0 (-HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall HotkeyHandler::_ConvertSnapRegionToSnapLocation(__int64 a1, int a2, _DWORD *a3)
{
  *a3 = 0;
  if ( a2 != 1 )
  {
    if ( a2 <= 2 )
      return 0;
    if ( a2 <= 5 )
    {
      *a3 = 1;
    }
    else if ( (unsigned int)(a2 - 7) > 1 )
    {
      return 0;
    }
  }
  return 1;
}
