/*
 * XREFs of SHEnableServiceObject @ 0x1800449B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SHEnableServiceObject(__int64 a1, int a2)
{
  return _TrayLoadInProc(a1, (unsigned int)(a2 != 0) + 2);
}
