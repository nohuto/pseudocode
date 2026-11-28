/*
 * XREFs of sub_1801E0C14 @ 0x1801E0C14
 * Callers:
 *     sub_1801DE46C @ 0x1801DE46C (sub_1801DE46C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801E0C14(unsigned int a1, __int16 *a2)
{
  __int16 v2; // r8

  if ( a1 > 0xFFFF )
    v2 = -1;
  else
    v2 = a1;
  *a2 = v2;
  return a1 > 0xFFFF ? 0x80070216 : 0;
}
