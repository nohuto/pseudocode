/*
 * XREFs of PciBusAffectedByConsoleLock @ 0x1C0003764
 * Callers:
 *     PciSetConsoleState @ 0x1C0036440 (PciSetConsoleState.c)
 *     PciScanBus @ 0x1C003BB20 (PciScanBus.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciBusAffectedByConsoleLock(__int64 a1)
{
  bool result; // al
  __int64 v2; // rax

  result = 0;
  if ( PciEnableConsoleLockHandling )
  {
    v2 = *(_QWORD *)(a1 + 144);
    if ( v2 )
    {
      if ( (*(_DWORD *)(v2 + 920) & 0x800000) != 0 && (*(_DWORD *)(a1 + 728) & 0x400000LL) != 0 )
        return 1;
    }
  }
  return result;
}
