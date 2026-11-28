/*
 * XREFs of SetProcessValidCallTargets @ 0x18006F990
 * Callers:
 *     <none>
 * Callees:
 *     SetProcessValidCallTargetsSection @ 0x18006F9BC (SetProcessValidCallTargetsSection.c)
 */

BOOL __cdecl SetProcessValidCallTargets(
        HANDLE hProcess,
        PVOID VirtualAddress,
        SIZE_T RegionSize,
        ULONG NumberOfOffsets,
        PCFG_CALL_TARGET_INFO OffsetInformation)
{
  return SetProcessValidCallTargetsSection(hProcess, (__int64)OffsetInformation, 0LL, 0LL);
}
