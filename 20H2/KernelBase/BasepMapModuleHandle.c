/*
 * XREFs of BasepMapModuleHandle @ 0x180039448
 * Callers:
 *     BaseDllFormatMessage @ 0x180038D94 (BaseDllFormatMessage.c)
 *     GetProcAddress @ 0x18003ABC0 (GetProcAddress.c)
 *     EnumResourceNamesInternal @ 0x18004B7CC (EnumResourceNamesInternal.c)
 *     GetMunResourceModuleForEnumIfExist @ 0x18004C7B8 (GetMunResourceModuleForEnumIfExist.c)
 *     GetProcAddressForCaller @ 0x180061790 (GetProcAddressForCaller.c)
 *     EnumResourceLanguagesInternal @ 0x1800938AC (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x180121FA4 (EnumResourceTypesInternal.c)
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
