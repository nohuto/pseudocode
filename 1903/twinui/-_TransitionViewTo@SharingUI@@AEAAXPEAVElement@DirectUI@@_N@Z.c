/*
 * XREFs of ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1803B0EB8
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AD9C0 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x1803B03B4 (-_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x1803B05F8 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x18038B9D0 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x1803A7784 (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateAccName@SharingUI@@AEAAXXZ @ 0x1803B1054 (-_UpdateAccName@SharingUI@@AEAAXXZ.c)
 */

void __fastcall SharingUI::_TransitionViewTo(SharingUI *this, DirectUI::Element *peTo, const _GUID *fContentTransition)
{
  bool v4; // bl
  DirectUI::Element *peCurrent; // rcx
  const _GUID *v7; // r8
  unsigned __int16 ID; // bx
  const _GUID *v9; // r8
  __int16 v10; // bx
  const _GUID *v11; // r8

  v4 = (char)fContentTransition;
  peCurrent = this->_peCurrent;
  if ( peTo != peCurrent )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    {
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Share_TransitionView_Start, fContentTransition);
      peCurrent = this->_peCurrent;
    }
    if ( v4 )
    {
      v4 = (int)FireContentTransition(peCurrent, peTo, &this->_dwTransitionViewCookie) >= 0;
      if ( !DirectUI::Element::GetVisible(this->_peProgressLauncher) )
        FlowUIBase::_SetFocusOnFirstItem(this, peTo);
    }
    else
    {
      DirectUI::Element::SetLayoutPos(peCurrent, -3);
      DirectUI::Element::SetLayoutPos(peTo, -1);
    }
    if ( !v4 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) == 0 )
        goto LABEL_19;
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Share_TransitionView_Stop, v7);
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    {
      ID = DirectUI::Element::GetID(peTo);
      if ( ID != (unsigned __int16)StrToID(L"eProgressForSourceQuery") )
      {
LABEL_15:
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        {
          v10 = StrToID(L"eProgressForSourceQuery");
          if ( DirectUI::Element::GetID(this->_peCurrent) == v10
            && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
          {
            McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Share_ShowFetchProgress_Stop, v11);
          }
        }
        goto LABEL_19;
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      {
        McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Share_ShowFetchProgress_Start, v9);
        goto LABEL_15;
      }
    }
LABEL_19:
    this->_peCurrent = peTo;
    SharingUI::_UpdateAccName(this);
  }
}
