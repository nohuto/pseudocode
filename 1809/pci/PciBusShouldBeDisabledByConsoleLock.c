/*
 * XREFs of PciBusShouldBeDisabledByConsoleLock @ 0x1C00169E8
 * Callers:
 *     PciSetConsoleState @ 0x1C0036064 (PciSetConsoleState.c)
 *     PciScanBus @ 0x1C00404D0 (PciScanBus.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciBusShouldBeDisabledByConsoleLock(__int64 a1)
{
  return !PciConsoleState
      || PciConsoleState == 2 && (!*(_QWORD *)(a1 + 104) || (*(_DWORD *)(a1 + 680) & 0x80000LL) != 0);
}
