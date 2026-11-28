/*
 * XREFs of sub_14005DE54 @ 0x14005DE54
 * Callers:
 *     sub_14005DF00 @ 0x14005DF00 (sub_14005DF00.c)
 *     sub_14005DF60 @ 0x14005DF60 (sub_14005DF60.c)
 * Callees:
 *     sub_140057448 @ 0x140057448 (sub_140057448.c)
 *     sub_140071B9C @ 0x140071B9C (sub_140071B9C.c)
 *     sub_140072648 @ 0x140072648 (sub_140072648.c)
 */

__int64 __fastcall sub_14005DE54(__int64 *a1)
{
  unsigned int v1; // eax
  int v2; // eax

  v1 = sub_140057448(*a1);
  if ( (v1 & 0xB) != 0 && (v1 & 0x20000) == 0 )
  {
    v2 = sub_140072648(v1);
    sub_140071B9C(0LL, v2 | 0x23u, 327935LL, 0LL, 0);
  }
  return sub_140012CF0();
}
