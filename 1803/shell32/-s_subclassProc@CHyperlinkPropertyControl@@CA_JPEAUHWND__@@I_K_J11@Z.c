/*
 * XREFs of ?s_subclassProc@CHyperlinkPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1802636A0
 * Callers:
 *     <none>
 * Callees:
 *     DefSubclassProc @ 0x180081FD4 (DefSubclassProc.c)
 *     ?Release@CPropertyControlBase@@UEAAKXZ @ 0x1800A4E50 (-Release@CPropertyControlBase@@UEAAKXZ.c)
 *     ?_SubclassWndProc@CHyperlinkPropertyControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180263194 (-_SubclassWndProc@CHyperlinkPropertyControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

LRESULT __fastcall CHyperlinkPropertyControl::s_subclassProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        volatile signed __int32 *dwRefData)
{
  LRESULT v6; // rdi

  if ( !dwRefData )
    return DefSubclassProc(hWnd, uMsg, wParam, lParam);
  _InterlockedIncrement(dwRefData + 49);
  v6 = CHyperlinkPropertyControl::_SubclassWndProc((CHyperlinkPropertyControl *)dwRefData, hWnd, uMsg, wParam, lParam);
  CPropertyControlBase::Release((CPropertyControlBase *)dwRefData);
  return v6;
}
