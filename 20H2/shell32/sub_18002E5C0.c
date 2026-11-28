/*
 * XREFs of sub_18002E5C0 @ 0x18002E5C0
 * Callers:
 *     sub_180023520 @ 0x180023520 (sub_180023520.c)
 *     sub_18002E420 @ 0x18002E420 (sub_18002E420.c)
 * Callees:
 *     sub_18002E620 @ 0x18002E620 (sub_18002E620.c)
 *     sub_18002E7A4 @ 0x18002E7A4 (sub_18002E7A4.c)
 *     sub_18002E848 @ 0x18002E848 (sub_18002E848.c)
 *     sub_18002EB0C @ 0x18002EB0C (sub_18002EB0C.c)
 *     sub_18025FD94 @ 0x18025FD94 (sub_18025FD94.c)
 */

__int64 __fastcall sub_18002E5C0(__int64 a1)
{
  unsigned int v2; // edi

  if ( !(unsigned int)sub_18002EB0C() )
    return 0;
  if ( (unsigned int)sub_18002E848(a1) )
    return 0;
  if ( (unsigned int)sub_18002E7A4(a1) )
    return 0;
  v2 = 1;
  if ( !(unsigned int)sub_18002E620(a1, 0LL) && !(unsigned int)sub_18025FD94(a1, 1LL) )
    return 0;
  return v2;
}
