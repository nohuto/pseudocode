/*
 * XREFs of BasepMapModuleHandle @ 0x180026B68
 * Callers:
 *     GetProcAddressForCaller @ 0x180005370 (GetProcAddressForCaller.c)
 *     BaseDllFormatMessage @ 0x1800264B4 (BaseDllFormatMessage.c)
 *     GetProcAddress @ 0x180040290 (GetProcAddress.c)
 *     EnumResourceNamesInternal @ 0x18004703C (EnumResourceNamesInternal.c)
 *     GetMunResourceModuleForEnumIfExist @ 0x180048028 (GetMunResourceModuleForEnumIfExist.c)
 *     EnumResourceLanguagesInternal @ 0x18008C29C (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x1800FFA14 (EnumResourceTypesInternal.c)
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
