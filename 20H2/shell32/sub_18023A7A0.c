/*
 * XREFs of sub_18023A7A0 @ 0x18023A7A0
 * Callers:
 *     sub_18022C7EC @ 0x18022C7EC (sub_18022C7EC.c)
 *     sub_18022CC44 @ 0x18022CC44 (sub_18022CC44.c)
 * Callees:
 *     sub_18023A648 @ 0x18023A648 (sub_18023A648.c)
 *     sub_18023B33C @ 0x18023B33C (sub_18023B33C.c)
 */

__int64 __fastcall sub_18023A7A0(__int64 a1, WCHAR *a2)
{
  unsigned int v4; // ebx

  v4 = sub_18023A648(a1, a2);
  if ( (v4 & 0x80000008) != 0 && a1 && (unsigned int)sub_18023B33C(a1, a2) )
    return v4 & 0x7FFFFFF3 | 4;
  return v4;
}
