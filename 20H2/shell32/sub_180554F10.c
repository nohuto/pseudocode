/*
 * XREFs of sub_180554F10 @ 0x180554F10
 * Callers:
 *     sub_180554980 @ 0x180554980 (sub_180554980.c)
 * Callees:
 *     <none>
 */

int sub_180554F10()
{
  HWND Focus; // rax
  HWND v1; // rbx

  Focus = GetFocus();
  v1 = Focus;
  if ( Focus )
  {
    PostMessageW(Focus, 0x100u, 0x28uLL, 290455553LL);
    LODWORD(Focus) = PostMessageW(v1, 0x101u, 0x28uLL, 3511681025LL);
  }
  return (int)Focus;
}
