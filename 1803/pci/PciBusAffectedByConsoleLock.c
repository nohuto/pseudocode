/*
 * XREFs of PciBusAffectedByConsoleLock @ 0x1C0004C24
 * Callers:
 *     PciSetConsoleState @ 0x1C003306C (PciSetConsoleState.c)
 *     PciScanBus @ 0x1C00371F0 (PciScanBus.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciBusAffectedByConsoleLock(__int64 a1)
{
  __int64 v2; // rax

  return PciEnableConsoleLockHandling
      && (v2 = *(_QWORD *)(a1 + 96)) != 0
      && (*(_DWORD *)(v2 + 664) & 0x800000) != 0
      && (*(_DWORD *)(a1 + 656) & 0x400000LL) != 0;
}
