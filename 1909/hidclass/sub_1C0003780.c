/*
 * XREFs of sub_1C0003780 @ 0x1C0003780
 * Callers:
 *     sub_1C002AAD0 @ 0x1C002AAD0 (sub_1C002AAD0.c)
 *     sub_1C002B36C @ 0x1C002B36C (sub_1C002B36C.c)
 *     sub_1C002CF80 @ 0x1C002CF80 (sub_1C002CF80.c)
 *     sub_1C002FCA0 @ 0x1C002FCA0 (sub_1C002FCA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0003780(_WORD *a1)
{
  __int64 result; // rax

  for ( result = 0LL; *a1; result = (unsigned int)(result + 1) )
    ++a1;
  return result;
}
