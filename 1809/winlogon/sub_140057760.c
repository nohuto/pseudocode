/*
 * XREFs of sub_140057760 @ 0x140057760
 * Callers:
 *     sub_140011D70 @ 0x140011D70 (sub_140011D70.c)
 *     sub_140013460 @ 0x140013460 (sub_140013460.c)
 *     sub_14003791C @ 0x14003791C (sub_14003791C.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_140057760(_DWORD *a1)
{
  bool result; // al

  result = 0;
  if ( !*a1 && !a1[1] && !a1[2] )
    return a1[3] == 0;
  return result;
}
