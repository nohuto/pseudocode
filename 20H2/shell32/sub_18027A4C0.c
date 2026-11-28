/*
 * XREFs of sub_18027A4C0 @ 0x18027A4C0
 * Callers:
 *     sub_18027B568 @ 0x18027B568 (sub_18027B568.c)
 * Callees:
 *     sub_18027A454 @ 0x18027A454 (sub_18027A454.c)
 *     sub_18027A5BC @ 0x18027A5BC (sub_18027A5BC.c)
 */

char __fastcall sub_18027A4C0(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  char v4; // bl

  v4 = 0;
  if ( (unsigned int)sub_18027A454(a2) || (unsigned __int8)sub_18027A5BC(v3, a2) )
    return 1;
  return v4;
}
