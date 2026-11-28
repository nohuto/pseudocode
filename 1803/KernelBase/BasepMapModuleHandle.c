/*
 * XREFs of BasepMapModuleHandle @ 0x180038290
 * Callers:
 *     GetProcAddress @ 0x1800189A0 (GetProcAddress.c)
 *     EnumResourceNamesInternal @ 0x18001F9B8 (EnumResourceNamesInternal.c)
 *     BaseDllFormatMessage @ 0x180037C80 (BaseDllFormatMessage.c)
 *     GetProcAddressForCaller @ 0x1800591F0 (GetProcAddressForCaller.c)
 *     EnumResourceLanguagesInternal @ 0x180078D04 (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x1800E0EA0 (EnumResourceTypesInternal.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall BasepMapModuleHandle(__int64 a1, char a2)
{
  if ( !a1 )
    return NtCurrentPeb()->ImageBaseAddress;
  if ( (a1 & 3) != 0 )
    return (PVOID)(a1 & -(__int64)(a2 != 0));
  return (PVOID)a1;
}
