/*
 * XREFs of BasepMapModuleHandle @ 0x180026F78
 * Callers:
 *     GetProcAddressForCaller @ 0x180005370 (GetProcAddressForCaller.c)
 *     BaseDllFormatMessage @ 0x1800268C4 (BaseDllFormatMessage.c)
 *     GetProcAddress @ 0x1800406A0 (GetProcAddress.c)
 *     EnumResourceNamesInternal @ 0x1800475EC (EnumResourceNamesInternal.c)
 *     GetMunResourceModuleForEnumIfExist @ 0x1800485D8 (GetMunResourceModuleForEnumIfExist.c)
 *     EnumResourceLanguagesInternal @ 0x18008C88C (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x1800FFA74 (EnumResourceTypesInternal.c)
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
