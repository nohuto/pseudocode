/*
 * XREFs of sub_18057AFC4 @ 0x18057AFC4
 * Callers:
 *     sub_18057B360 @ 0x18057B360 (sub_18057B360.c)
 *     sub_18057C4C0 @ 0x18057C4C0 (sub_18057C4C0.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall sub_18057AFC4(__int64 a1)
{
  _WORD *v1; // rdx
  _WORD *result; // rax
  char v3; // cl

  v1 = *(_WORD **)(a1 + 104);
  result = 0LL;
  if ( !v1 || (v3 = 0, !*v1) )
    v3 = 1;
  if ( !v3 )
    return v1;
  return result;
}
