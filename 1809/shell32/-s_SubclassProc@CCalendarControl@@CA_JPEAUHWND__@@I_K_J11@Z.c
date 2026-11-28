/*
 * XREFs of ?s_SubclassProc@CCalendarControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18019E720
 * Callers:
 *     <none>
 * Callees:
 *     RemoveWindowSubclass @ 0x180097E78 (RemoveWindowSubclass.c)
 *     DefSubclassProc @ 0x1800CB71C (DefSubclassProc.c)
 *     ?_OnFocus@CCalendarControl@@AEAAXH@Z @ 0x18019DF40 (-_OnFocus@CCalendarControl@@AEAAXH@Z.c)
 *     ?_OnKeyDown@CCalendarControl@@AEAA_JI_J@Z @ 0x18019DF78 (-_OnKeyDown@CCalendarControl@@AEAA_JI_J@Z.c)
 */

LRESULT __fastcall CCalendarControl::s_SubclassProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  if ( uMsg == 2 )
  {
    RemoveWindowSubclass(hWnd, CCalendarControl::s_SubclassProc, 0x100uLL);
    *(_QWORD *)(dwRefData + 120) = 0LL;
  }
  else if ( uMsg > 6 )
  {
    if ( uMsg <= 8 )
    {
      if ( *(_DWORD *)(dwRefData + 136) > 1u )
        CCalendarControl::_OnFocus((CCalendarControl *)dwRefData, uMsg == 7);
    }
    else
    {
      if ( uMsg == 135 )
        return 4LL;
      if ( uMsg == 256 )
        return CCalendarControl::_OnKeyDown((HWND *)dwRefData, wParam, lParam);
      if ( uMsg == 258 && ((_WORD)wParam == 9 || (_WORD)wParam == 13 || (_WORD)wParam == 27) )
        return 0LL;
    }
  }
  return DefSubclassProc(hWnd, uMsg, wParam, lParam);
}
