/*
 * XREFs of ?ShouldSwitchToDesktop@CLauncherUIMode@@UEAAJXZ @ 0x1801607A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CLauncherUIMode::ShouldSwitchToDesktop(CLauncherUIMode *this)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( ((__int64)this->lpVtbl & 0x40) == 0 )
    return HIDWORD(this->lpVtbl) == 0;
  return result;
}
