/*
 * XREFs of ?_PauseAnimation@CProgressDialogUI@@AEAAXH@Z @ 0x1803D566C
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x1803D41C0 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_UserPaused@CProgressDialogUI@@AEAAXXZ @ 0x1803D7E50 (-_UserPaused@CProgressDialogUI@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CProgressDialogUI::_PauseAnimation(CProgressDialogUI *this, int a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Movie *Descendent; // rcx

  if ( *((_DWORD *)this + 99) && *((_DWORD *)this + 96) )
  {
    v4 = StrToID(L"headeranimation");
    Descendent = DirectUI::Element::FindDescendent(this, v4);
    if ( a2 )
      DirectUI::Movie::Pause(Descendent);
    else
      DirectUI::Movie::Resume(Descendent);
  }
}
