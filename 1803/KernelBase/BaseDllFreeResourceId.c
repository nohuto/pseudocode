/*
 * XREFs of BaseDllFreeResourceId @ 0x180021090
 * Callers:
 *     EnumResourceNamesInternal @ 0x18001F9B8 (EnumResourceNamesInternal.c)
 *     FindResourceExW @ 0x180020D30 (FindResourceExW.c)
 *     EnumResourceLanguagesInternal @ 0x180078D04 (EnumResourceLanguagesInternal.c)
 *     EnumResourceLanguagesExA @ 0x1800E0CC0 (EnumResourceLanguagesExA.c)
 *     EnumResourceNamesExA @ 0x1800E0D90 (EnumResourceNamesExA.c)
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
