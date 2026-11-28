/*
 * XREFs of sub_1804A4C5C @ 0x1804A4C5C
 * Callers:
 *     sub_1804A3144 @ 0x1804A3144 (sub_1804A3144.c)
 * Callees:
 *     sub_1804A4D80 @ 0x1804A4D80 (sub_1804A4D80.c)
 *     sub_1804A4E2C @ 0x1804A4E2C (sub_1804A4E2C.c)
 */

char __fastcall sub_1804A4C5C(__int64 a1)
{
  char v2; // bl

  v2 = 0;
  if ( (unsigned __int8)sub_1804A4E2C() || (unsigned __int8)sub_1804A4D80(a1) )
    return 1;
  return v2;
}
