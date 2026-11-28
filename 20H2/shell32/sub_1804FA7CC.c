/*
 * XREFs of sub_1804FA7CC @ 0x1804FA7CC
 * Callers:
 *     sub_1804F9A74 @ 0x1804F9A74 (sub_1804F9A74.c)
 *     sub_1804FBB90 @ 0x1804FBB90 (sub_1804FBB90.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_1804FA7CC(__int64 a1)
{
  HWND v1; // rbx
  HWND Parent; // rax

  v1 = *(HWND *)(a1 + 424);
  Parent = GetParent(v1);
  return SendMessageW(Parent, 0x468u, (WPARAM)v1, 0LL);
}
