/*
 * XREFs of PciBusShouldBeDisabledByConsoleLock @ 0x1C001A8A4
 * Callers:
 *     PciSetConsoleState @ 0x1C003D4DC (PciSetConsoleState.c)
 *     PciScanBus @ 0x1C0043020 (PciScanBus.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciBusShouldBeDisabledByConsoleLock(__int64 a1)
{
  return !PciConsoleState
      || PciConsoleState == 2 && (!*(_QWORD *)(a1 + 152) || (*(_DWORD *)(a1 + 728) & 0x80000LL) != 0);
}
