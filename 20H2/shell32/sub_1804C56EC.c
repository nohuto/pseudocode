/*
 * XREFs of sub_1804C56EC @ 0x1804C56EC
 * Callers:
 *     sub_1804C45DC @ 0x1804C45DC (sub_1804C45DC.c)
 *     sub_1804C56BC @ 0x1804C56BC (sub_1804C56BC.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1804C56EC(__int64 a1)
{
  _WORD **v1; // rax
  char v2; // cl

  v1 = *(_WORD ***)(a1 + 8);
  v2 = 0;
  if ( !v1 || !**v1 )
    return 1;
  return v2;
}
