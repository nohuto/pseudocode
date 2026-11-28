/*
 * XREFs of BaseDllFreeResourceId @ 0x1800455E0
 * Callers:
 *     FindResourceExW @ 0x18003F4F0 (FindResourceExW.c)
 *     EnumResourceNamesInternal @ 0x180042170 (EnumResourceNamesInternal.c)
 *     EnumResourceLanguagesInternal @ 0x18007CBE8 (EnumResourceLanguagesInternal.c)
 *     EnumResourceLanguagesExA @ 0x1800F7370 (EnumResourceLanguagesExA.c)
 *     EnumResourceNamesExA @ 0x1800F7440 (EnumResourceNamesExA.c)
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
