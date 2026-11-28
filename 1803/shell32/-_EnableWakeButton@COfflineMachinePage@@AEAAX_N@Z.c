/*
 * XREFs of ?_EnableWakeButton@COfflineMachinePage@@AEAAX_N@Z @ 0x180390960
 * Callers:
 *     ?_WakeComputer@COfflineMachinePage@@AEAAXXZ @ 0x180390D58 (-_WakeComputer@COfflineMachinePage@@AEAAXXZ.c)
 *     ?v_WndProc@COfflineMachinePage@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180390F20 (-v_WndProc@COfflineMachinePage@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

void __fastcall COfflineMachinePage::_EnableWakeButton(COfflineMachinePage *this, bool a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rbx
  WCHAR Buffer[56]; // [rsp+20h] [rbp-88h] BYREF

  v4 = StrToID(L"WakeMachineButton");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( Descendent )
  {
    if ( LoadStringW(g_hinst, a2 ? 35191 : 35205, Buffer, 50) )
    {
      DirectUI::Element::SetContentString(Descendent, Buffer);
      DirectUI::Element::SetEnabled(Descendent, a2);
    }
  }
}
