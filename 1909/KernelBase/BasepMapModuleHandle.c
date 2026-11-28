/*
 * XREFs of BasepMapModuleHandle @ 0x18001B100
 * Callers:
 *     GetProcAddressForCaller @ 0x18001AE30 (GetProcAddressForCaller.c)
 *     GetProcAddress @ 0x18001B030 (GetProcAddress.c)
 *     EnumResourceNamesInternal @ 0x18001D848 (EnumResourceNamesInternal.c)
 *     GetMunResourceModuleForEnumIfExist @ 0x18001E840 (GetMunResourceModuleForEnumIfExist.c)
 *     EnumResourceLanguagesInternal @ 0x180087468 (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x1800F5084 (EnumResourceTypesInternal.c)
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
