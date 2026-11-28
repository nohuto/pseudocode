/*
 * XREFs of ?_AnimationFromAction@CProgressDialogUI@@AEAAXW4_SPACTION@@@Z @ 0x1803D3074
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x1803D41C0 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_DisplayDialog@CProgressDialogUI@@AEAAXXZ @ 0x1803D4B4C (-_DisplayDialog@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z @ 0x1803D4FA0 (-_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CProgressDialogUI::_AnimationFromAction(CProgressDialogUI *this, enum _SPACTION a2)
{
  __int64 v3; // rdi
  unsigned __int16 v4; // ax
  DirectUI::Movie *Descendent; // rbx

  v3 = a2;
  if ( *((_DWORD *)this + 96) )
  {
    if ( *((_DWORD *)this + 99) )
    {
      v4 = StrToID(L"headeranimation");
      Descendent = DirectUI::Element::FindDescendent(this, v4);
      DirectUI::Movie::LoadFromResource(Descendent, g_hinst, dword_18063A73C[4 * v3]);
      DirectUI::Movie::Play(Descendent);
    }
  }
}
