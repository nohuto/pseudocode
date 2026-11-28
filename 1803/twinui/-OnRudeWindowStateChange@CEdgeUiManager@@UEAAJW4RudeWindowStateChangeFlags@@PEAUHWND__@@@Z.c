/*
 * XREFs of ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800487D0
 * Callers:
 *     _lambda_6c56532664adc161c6f3b171024301e1_::operator() @ 0x180048448 (_lambda_6c56532664adc161c6f3b171024301e1_--operator().c)
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180027510 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     s_ShouldDisableTouchWhenFullscreen @ 0x180047FA8 (s_ShouldDisableTouchWhenFullscreen.c)
 */

__int64 __fastcall CEdgeUiManager::OnRudeWindowStateChange(__int64 a1, char a2, HWND a3)
{
  char v3; // si
  char v4; // dl
  char v5; // di
  char ShouldDisableTouchWhenFullscreen; // al

  v3 = *(_BYTE *)(a1 + 96);
  v4 = a2 & 1;
  v5 = *(_BYTE *)(a1 + 99);
  ShouldDisableTouchWhenFullscreen = 0;
  *(_BYTE *)(a1 + 96) = v4;
  if ( v4 )
    ShouldDisableTouchWhenFullscreen = s_ShouldDisableTouchWhenFullscreen(a3);
  *(_BYTE *)(a1 + 99) = ShouldDisableTouchWhenFullscreen;
  if ( *(_BYTE *)(a1 + 96) != v3 || ShouldDisableTouchWhenFullscreen != v5 )
    CEdgeUiManager::_LayoutEdgeUiInputs(a1 - 128, 1u);
  return 0LL;
}
