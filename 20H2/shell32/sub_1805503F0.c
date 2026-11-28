/*
 * XREFs of sub_1805503F0 @ 0x1805503F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1805503F0(HWND hWnd, WPARAM wParam, LPARAM lParam)
{
  unsigned int v3; // edi
  unsigned int v5; // esi

  if ( hWnd )
  {
    v3 = lParam;
    v5 = wParam;
    if ( IsWindow(hWnd) )
      SendMessageW(hWnd, 0x42Bu, v5, v3);
  }
}
