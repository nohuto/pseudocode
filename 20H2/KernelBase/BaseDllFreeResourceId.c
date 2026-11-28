/*
 * XREFs of BaseDllFreeResourceId @ 0x18004D070
 * Callers:
 *     EnumResourceNamesInternal @ 0x18004B7CC (EnumResourceNamesInternal.c)
 *     FindResourceExW @ 0x18004CCF0 (FindResourceExW.c)
 *     EnumResourceLanguagesInternal @ 0x1800938AC (EnumResourceLanguagesInternal.c)
 *     EnumResourceLanguagesExA @ 0x180121DC0 (EnumResourceLanguagesExA.c)
 *     EnumResourceNamesExA @ 0x180121E90 (EnumResourceNamesExA.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall BaseDllFreeResourceId(char *a1)
{
  BOOLEAN result; // al

  result = (unsigned __int8)a1;
  if ( (unsigned __int64)(a1 - 0x10000) <= 0xFFFFFFFFFFFEFFFEuLL )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
  return result;
}
