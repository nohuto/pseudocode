/*
 * XREFs of ?ShouldIncludeDesktopWindow@RadialControllerSettings@SystemSettings@@YA_NQEAUHWND__@@@Z @ 0x180207ADC
 * Callers:
 *     ?EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z @ 0x180206ED0 (-EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     ?IsTrayWindow@RadialControllerSettings@SystemSettings@@YA_NPEAUHWND__@@@Z @ 0x180207A74 (-IsTrayWindow@RadialControllerSettings@SystemSettings@@YA_NPEAUHWND__@@@Z.c)
 */

char __fastcall SystemSettings::RadialControllerSettings::ShouldIncludeDesktopWindow(
        SystemSettings::RadialControllerSettings *this,
        HWND a2)
{
  char v2; // bl
  HWND Window; // rsi
  LONG WindowLongW; // eax
  bool v6; // dl
  int v7; // ebp
  HWND v8; // rdx

  v2 = 0;
  Window = GetWindow((HWND)this, 4u);
  WindowLongW = GetWindowLongW((HWND)this, -20);
  v6 = 0;
  v7 = WindowLongW & 0x40000;
  if ( (WindowLongW & 0x40000) == 0 )
    v6 = (WindowLongW & 0x8000080) != 0;
  if ( !v6
    && IsWindowVisible((HWND)this)
    && !SystemSettings::RadialControllerSettings::IsTrayWindow(this, v8)
    && (v7 || !Window || !IsWindowVisible(Window)) )
  {
    return GhostWindowFromHungWindow(this) == 0;
  }
  return v2;
}
