/*
 * XREFs of sub_1801CBC7C @ 0x1801CBC7C
 * Callers:
 *     sub_1801D494C @ 0x1801D494C (sub_1801D494C.c)
 *     sub_1801D4B68 @ 0x1801D4B68 (sub_1801D4B68.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801CBC7C(__int64 a1)
{
  __int64 result; // rax

  result = -1LL;
  do
    ++result;
  while ( *(_WORD *)(a1 + 2 * result) );
  if ( result )
  {
    if ( *(_WORD *)(a1 + 2 * result - 2) == 92 )
      *(_WORD *)(a1 + 2 * result - 2) = 0;
  }
  return result;
}
