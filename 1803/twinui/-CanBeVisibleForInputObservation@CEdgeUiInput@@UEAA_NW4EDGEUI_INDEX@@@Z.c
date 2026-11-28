/*
 * XREFs of ?CanBeVisibleForInputObservation@CEdgeUiInput@@UEAA_NW4EDGEUI_INDEX@@@Z @ 0x180012860
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180027510 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CEdgeUiInput::CanBeVisibleForInputObservation(__int64 a1, int a2)
{
  char v2; // r8

  v2 = 0;
  switch ( *(_DWORD *)(a1 + 104) )
  {
    case 2:
      return ((a2 - 3) & 0xFFFFFFFD) == 0;
    case 3:
      if ( a2 == 2 || (unsigned int)(a2 - 5) <= 2 )
        return 1;
      break;
    case 4:
    case 5:
    case 6:
    case 7:
      return (unsigned int)(a2 - 2) <= 1;
    case 8:
      return a2 == 2;
  }
  return v2;
}
