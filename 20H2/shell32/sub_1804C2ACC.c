/*
 * XREFs of sub_1804C2ACC @ 0x1804C2ACC
 * Callers:
 *     sub_1804C6871 @ 0x1804C6871 (sub_1804C6871.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1804C2ACC(HANDLE *a1)
{
  BOOL result; // eax

  if ( *a1 != (HANDLE)-1LL )
    return CloseHandle(*a1);
  return result;
}
