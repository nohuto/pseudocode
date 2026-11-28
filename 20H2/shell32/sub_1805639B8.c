/*
 * XREFs of sub_1805639B8 @ 0x1805639B8
 * Callers:
 *     sub_18056384C @ 0x18056384C (sub_18056384C.c)
 *     sub_180563AA8 @ 0x180563AA8 (sub_180563AA8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805639B8(char a1, char a2)
{
  __int64 result; // rax

  if ( (unsigned __int8)(a2 + 87) <= 6u )
    return 3LL;
  result = 2LL;
  if ( (a1 & 2) != 0 && (unsigned __int8)(a2 + 64) <= 0x2Fu )
    return 3LL;
  return result;
}
