/*
 * XREFs of sub_1804FBB90 @ 0x1804FBB90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804FA7CC @ 0x1804FA7CC (sub_1804FA7CC.c)
 */

LRESULT __fastcall sub_1804FBB90(__int64 a1)
{
  LRESULT result; // rax

  result = sub_1804FA7CC(a1);
  *(_DWORD *)(a1 + 992) = 1;
  return result;
}
