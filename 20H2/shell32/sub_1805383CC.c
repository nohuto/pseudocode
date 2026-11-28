/*
 * XREFs of sub_1805383CC @ 0x1805383CC
 * Callers:
 *     sub_180537A50 @ 0x180537A50 (sub_180537A50.c)
 * Callees:
 *     <none>
 */

HWND __fastcall sub_1805383CC(HWND hWnd)
{
  HWND v1; // rdi
  HWND Ancestor; // rbx
  DWORD i; // esi

  v1 = hWnd;
  Ancestor = GetAncestor(hWnd, 1u);
  for ( i = GetWindowThreadProcessId(v1, 0LL); Ancestor; Ancestor = GetAncestor(Ancestor, 1u) )
  {
    if ( i != GetWindowThreadProcessId(Ancestor, 0LL) )
      break;
    v1 = Ancestor;
  }
  return v1;
}
