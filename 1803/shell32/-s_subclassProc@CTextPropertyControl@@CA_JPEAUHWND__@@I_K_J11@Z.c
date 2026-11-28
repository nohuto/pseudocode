/*
 * XREFs of ?s_subclassProc@CTextPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180263700
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CPropertyControlBase@@UEAAKXZ @ 0x1800A4E50 (-Release@CPropertyControlBase@@UEAAKXZ.c)
 *     ?_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z @ 0x1802632CC (-_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z.c)
 */

LRESULT __fastcall CTextPropertyControl::s_subclassProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        volatile signed __int32 *dwRefData)
{
  LRESULT v6; // rbx

  _InterlockedIncrement(dwRefData + 49);
  v6 = CTextPropertyControl::_subclassProc((CTextPropertyControl *)dwRefData, hWnd, uMsg, wParam, lParam);
  CPropertyControlBase::Release((CPropertyControlBase *)dwRefData);
  return v6;
}
