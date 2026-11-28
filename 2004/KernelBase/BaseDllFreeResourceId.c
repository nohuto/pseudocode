/*
 * XREFs of BaseDllFreeResourceId @ 0x180048E90
 * Callers:
 *     EnumResourceNamesInternal @ 0x1800475EC (EnumResourceNamesInternal.c)
 *     FindResourceExW @ 0x180048B10 (FindResourceExW.c)
 *     EnumResourceLanguagesInternal @ 0x18008C88C (EnumResourceLanguagesInternal.c)
 *     EnumResourceLanguagesExA @ 0x1800FF890 (EnumResourceLanguagesExA.c)
 *     EnumResourceNamesExA @ 0x1800FF960 (EnumResourceNamesExA.c)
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
