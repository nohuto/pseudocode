/*
 * XREFs of sub_180201390 @ 0x180201390
 * Callers:
 *     sub_1801EBE28 @ 0x1801EBE28 (sub_1801EBE28.c)
 *     sub_1801ED980 @ 0x1801ED980 (sub_1801ED980.c)
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 * Callees:
 *     sub_1801FAB84 @ 0x1801FAB84 (sub_1801FAB84.c)
 *     sub_1802012C8 @ 0x1802012C8 (sub_1802012C8.c)
 */

__int64 __fastcall sub_180201390(__int64 a1, int a2, int a3)
{
  unsigned int v5; // ebx
  unsigned int v6; // eax

  v5 = 0;
  v6 = sub_1801FAB84(a1, a3);
  if ( v6 )
    return (unsigned int)sub_1802012C8(a1, a2, v6);
  return v5;
}
