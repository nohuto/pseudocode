/*
 * XREFs of ?v_WndProc@COfflineMachinePage@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803FF4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnableWakeButton@COfflineMachinePage@@AEAAX_N@Z @ 0x1803FED34 (-_EnableWakeButton@COfflineMachinePage@@AEAAX_N@Z.c)
 *     ?_RemoveComputerFailed@COfflineMachinePage@@AEAAXXZ @ 0x1803FEFCC (-_RemoveComputerFailed@COfflineMachinePage@@AEAAXXZ.c)
 */

LRESULT __fastcall COfflineMachinePage::v_WndProc(struct IUnknown **this, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v5; // rsi
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  const struct _GUID *v10; // rdx
  WPARAM v11; // rbx

  v5 = 0LL;
  if ( a3 == 275 )
  {
    KillTimer(a2, (unsigned int)a4);
    v11 = a4 - 1;
    if ( v11 )
    {
      if ( v11 == 1 )
        COfflineMachinePage::_RemoveComputerFailed(this - 34, v10);
    }
    else
    {
      COfflineMachinePage::_EnableWakeButton((COfflineMachinePage *)(this - 34), 1);
    }
  }
  else if ( a3 == 1216 )
  {
    v8 = StrToID(L"wakesection");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(this - 34), v8);
    if ( Descendent )
      DirectUI::Element::SetLayoutPos(Descendent, -1);
  }
  else
  {
    return DefWindowProcW(a2, a3, a4, lParam);
  }
  return v5;
}
