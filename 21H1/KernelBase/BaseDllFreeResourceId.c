/*
 * XREFs of BaseDllFreeResourceId @ 0x1800488E0
 * Callers:
 *     EnumResourceNamesInternal @ 0x18004703C (EnumResourceNamesInternal.c)
 *     FindResourceExW @ 0x180048560 (FindResourceExW.c)
 *     EnumResourceLanguagesInternal @ 0x18008C29C (EnumResourceLanguagesInternal.c)
 *     EnumResourceLanguagesExA @ 0x1800FF830 (EnumResourceLanguagesExA.c)
 *     EnumResourceNamesExA @ 0x1800FF900 (EnumResourceNamesExA.c)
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
