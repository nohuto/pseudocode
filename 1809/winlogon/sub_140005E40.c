/*
 * XREFs of sub_140005E40 @ 0x140005E40
 * Callers:
 *     sub_140005DA4 @ 0x140005DA4 (sub_140005DA4.c)
 *     sub_140051A7C @ 0x140051A7C (sub_140051A7C.c)
 * Callees:
 *     sub_140005E90 @ 0x140005E90 (sub_140005E90.c)
 */

__int64 __fastcall sub_140005E40(_BYTE *a1, __int64 a2)
{
  __int64 result; // rax

  if ( a1[64] )
    result = sub_140005E90(a2, a1 + 8);
  if ( a1[128] )
    result = sub_140005E90(a2 + 64, a1 + 72);
  if ( a1[192] )
    return sub_140005E90(a2 + 128, a1 + 136);
  return result;
}
