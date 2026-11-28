/*
 * XREFs of ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x1802F9448
 * Callers:
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x1802F98BC (-_HidePromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z @ 0x1802FA668 (-_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z.c)
 *     ?_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z @ 0x1802FA91C (-_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z.c)
 *     ?_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ @ 0x1802FB9F8 (-_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_SelectPromptText@CMVPEditControl@@AEAAXXZ @ 0x1802FC368 (-_SelectPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z @ 0x1802FC56C (-_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x1802FCB74 (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CMVPEditControl::_GetPromptCharRange(CMVPEditControl *this, struct _charrange *a2)
{
  LONG v2; // ebx
  LONG WindowTextLengthW; // eax
  const WCHAR *v6; // rcx

  v2 = 0;
  if ( *((char *)this + 704) >= 0 )
  {
    v2 = 0x7FFFFFFF;
    a2->cpMax = 0x7FFFFFFF;
  }
  else
  {
    WindowTextLengthW = GetWindowTextLengthW(*((HWND *)this + 44));
    v6 = (const WCHAR *)*((_QWORD *)this + 80);
    a2->cpMax = WindowTextLengthW;
    if ( a2->cpMax - lstrlenW(v6) >= 0 )
      v2 = a2->cpMax - lstrlenW(*((LPCWSTR *)this + 80));
  }
  a2->cpMin = v2;
}
