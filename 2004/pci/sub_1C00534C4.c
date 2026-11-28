/*
 * XREFs of sub_1C00534C4 @ 0x1C00534C4
 * Callers:
 *     sub_1C000E924 @ 0x1C000E924 (sub_1C000E924.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall sub_1C00534C4(__int64 a1, __int64 a2)
{
  unsigned __int64 result; // rax

  *(_QWORD *)(a2 + 8) += *(_QWORD *)(a1 + 8);
  result = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a2 + 16) < result )
    *(_QWORD *)(a2 + 16) = result;
  return result;
}
