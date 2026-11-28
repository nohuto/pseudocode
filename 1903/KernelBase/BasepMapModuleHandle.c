/*
 * XREFs of BasepMapModuleHandle @ 0x18001B110
 * Callers:
 *     GetProcAddressForCaller @ 0x18001AE40 (GetProcAddressForCaller.c)
 *     GetProcAddress @ 0x18001B040 (GetProcAddress.c)
 *     EnumResourceNamesInternal @ 0x18001D858 (EnumResourceNamesInternal.c)
 *     GetMunResourceModuleForEnumIfExist @ 0x18001E850 (GetMunResourceModuleForEnumIfExist.c)
 *     EnumResourceLanguagesInternal @ 0x180086B88 (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x1800F56A4 (EnumResourceTypesInternal.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall BasepMapModuleHandle(__int64 a1, char a2)
{
  if ( !a1 )
    return NtCurrentPeb()->ImageBaseAddress;
  if ( (a1 & 3) == 0 || a2 )
    return (PVOID)a1;
  return 0LL;
}
