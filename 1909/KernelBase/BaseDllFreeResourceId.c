/*
 * XREFs of BaseDllFreeResourceId @ 0x18007CEA0
 * Callers:
 *     EnumResourceNamesInternal @ 0x18001D848 (EnumResourceNamesInternal.c)
 *     FindResourceExW @ 0x18001EDB0 (FindResourceExW.c)
 *     EnumResourceLanguagesInternal @ 0x180087468 (EnumResourceLanguagesInternal.c)
 *     EnumResourceLanguagesExA @ 0x1800F4EA0 (EnumResourceLanguagesExA.c)
 *     EnumResourceNamesExA @ 0x1800F4F70 (EnumResourceNamesExA.c)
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
