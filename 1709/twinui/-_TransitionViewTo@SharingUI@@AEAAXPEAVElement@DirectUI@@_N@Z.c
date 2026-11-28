/*
 * XREFs of ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1803DCFDC
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803D9D60 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x1803DC5B4 (-_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x1803DC7A8 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1803B6A24 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x1803D434C (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateAccName@SharingUI@@AEAAXXZ @ 0x1803DD144 (-_UpdateAccName@SharingUI@@AEAAXXZ.c)
 */

void __fastcall SharingUI::_TransitionViewTo(SharingUI *this, DirectUI::Element *peTo, bool fContentTransition)
{
  DirectUI::Element *peCurrent; // rcx
  unsigned __int16 ID; // bx
  __int16 v8; // bx

  if ( peTo != this->_peCurrent )
  {
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Share_TransitionView_Start);
    peCurrent = this->_peCurrent;
    if ( fContentTransition )
    {
      fContentTransition = (int)FireContentTransition(peCurrent, peTo, &this->_dwTransitionViewCookie) >= 0;
      if ( !DirectUI::Element::GetVisible(this->_peProgressLauncher) )
        FlowUIBase::_SetFocusOnFirstItem(this, peTo);
    }
    else
    {
      DirectUI::Element::SetLayoutPos(peCurrent, -3);
      DirectUI::Element::SetLayoutPos(peTo, -1);
    }
    if ( !fContentTransition )
    {
      if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
        goto LABEL_19;
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Share_TransitionView_Stop);
    }
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      ID = DirectUI::Element::GetID(peTo);
      if ( ID != (unsigned __int16)StrToID(L"eProgressForSourceQuery") )
      {
LABEL_15:
        if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        {
          v8 = StrToID(L"eProgressForSourceQuery");
          if ( DirectUI::Element::GetID(this->_peCurrent) == v8
            && ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Share_ShowFetchProgress_Stop);
          }
        }
        goto LABEL_19;
      }
      if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Share_ShowFetchProgress_Start);
        goto LABEL_15;
      }
    }
LABEL_19:
    this->_peCurrent = peTo;
    SharingUI::_UpdateAccName(this);
  }
}
