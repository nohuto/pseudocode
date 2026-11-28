/*
 * XREFs of ?_AnimationFromAction@CProgressDialogUI@@AEAAXW4_SPACTION@@@Z @ 0x18033B2D8
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18033C13C (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_DisplayDialog@CProgressDialogUI@@AEAAXXZ @ 0x18033C93C (-_DisplayDialog@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z @ 0x18033CD30 (-_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CProgressDialogUI::_AnimationFromAction(CProgressDialogUI *this, enum _SPACTION a2)
{
  __int64 v3; // rdi
  unsigned __int16 v4; // ax
  DirectUI::Movie *Descendent; // rbx

  v3 = a2;
  if ( *((_DWORD *)this + 94) )
  {
    if ( *((_DWORD *)this + 97) )
    {
      v4 = StrToID(L"headeranimation");
      Descendent = DirectUI::Element::FindDescendent(this, v4);
      DirectUI::Movie::LoadFromResource(Descendent, g_hinst, dword_18059215C[4 * v3]);
      DirectUI::Movie::Play(Descendent);
    }
  }
}
