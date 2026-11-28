/*
 * XREFs of sub_18010E200 @ 0x18010E200
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 */

__int64 __fastcall sub_18010E200(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // ecx
  __int64 v4; // rax

  if ( !sub_18004640C(a1) )
    return 0;
  v4 = *(_QWORD *)(v1 + 576);
  v2 = 1;
  if ( (*(_BYTE *)(v4 + 32) & 1) == 0 )
    return 0;
  return v2;
}
