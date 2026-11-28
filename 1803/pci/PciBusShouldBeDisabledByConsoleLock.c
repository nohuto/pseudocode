/*
 * XREFs of PciBusShouldBeDisabledByConsoleLock @ 0x1C0015FA0
 * Callers:
 *     PciSetConsoleState @ 0x1C003306C (PciSetConsoleState.c)
 *     PciScanBus @ 0x1C00371F0 (PciScanBus.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciBusShouldBeDisabledByConsoleLock(__int64 a1)
{
  return !*(_DWORD *)&WPP_MAIN_CB.SectorSize
      || *(_DWORD *)&WPP_MAIN_CB.SectorSize == 2 && (!*(_QWORD *)(a1 + 104) || (*(_DWORD *)(a1 + 656) & 0x80000LL) != 0);
}
