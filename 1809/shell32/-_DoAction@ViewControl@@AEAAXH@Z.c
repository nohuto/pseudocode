/*
 * XREFs of ?_DoAction@ViewControl@@AEAAXH@Z @ 0x18038B5C4
 * Callers:
 *     ?DefaultAction@ViewControl@@UEAAJXZ @ 0x180389DB0 (-DefaultAction@ViewControl@@UEAAJXZ.c)
 *     ?OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18038A070 (-OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18038CB68 (-_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_ViewControlClick@ViewControl@@AEAAJXZ @ 0x18038CDB4 (-_ViewControlClick@ViewControl@@AEAAJXZ.c)
 */

void __fastcall ViewControl::_DoAction(ViewControl *this, int a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax

  if ( a2 )
  {
    if ( !*((_DWORD *)this + 66) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0((__int64)this, (__int64)&ViewControl_UserSplitButtonClick_Start, a3);
      *((_DWORD *)this + 66) = 1;
      v6 = StrToID(L"SplitMenuButton");
      Descendent = DirectUI::Element::FindDescendent(this, v6);
      ViewControl::_ShowViewSlider(this, Descendent);
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0((__int64)this, (__int64)&ViewControl_ViewModeChangeNotify_Start, a3);
    ViewControl::_ViewControlClick(this);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v4, (__int64)&ViewControl_ViewModeChangeNotify_Stop, v5);
  }
}
