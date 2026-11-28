/*
 * XREFs of ?_OnEditIMEMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18030107C
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x1802FE940 (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 * Callees:
 *     ?_HideMCComplete@CMVPEditControl@@AEAAJXZ @ 0x1803002C0 (-_HideMCComplete@CMVPEditControl@@AEAAJXZ.c)
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x18030036C (-_HidePromptText@CMVPEditControl@@AEAAXXZ.c)
 */

LRESULT __fastcall CMVPEditControl::_OnEditIMEMessage(CMVPEditControl *this, HWND a2, UINT a3, WPARAM a4, LPARAM a5)
{
  if ( a3 == 269 )
  {
    CMVPEditControl::_HidePromptText(this);
  }
  else if ( a3 == 642 )
  {
    if ( a4 == 5 )
    {
      *((_BYTE *)this + 704) |= 0x20u;
      CMVPEditControl::_HideMCComplete(this);
    }
    else if ( a4 == 4 )
    {
      *((_BYTE *)this + 704) &= ~0x20u;
    }
  }
  return DefSubclassProc(a2, a3, a4, a5);
}
