/*
 * XREFs of BasepMapModuleHandle @ 0x18002390C
 * Callers:
 *     GetProcAddress @ 0x18001FD50 (GetProcAddress.c)
 *     BaseDllFormatMessage @ 0x1800232C0 (BaseDllFormatMessage.c)
 *     EnumResourceNamesInternal @ 0x180042170 (EnumResourceNamesInternal.c)
 *     GetProcAddressForCaller @ 0x18005DBB0 (GetProcAddressForCaller.c)
 *     EnumResourceLanguagesInternal @ 0x18007CBE8 (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x1800F7554 (EnumResourceTypesInternal.c)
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
