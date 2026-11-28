/*
 * XREFs of ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x18032C9F8
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180329810 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x18032C000 (-_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x18032C1F8 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1803064AC (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x180323F5C (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateAccName@SharingUI@@AEAAXXZ @ 0x18032CB64 (-_UpdateAccName@SharingUI@@AEAAXXZ.c)
 */

void __fastcall SharingUI::_TransitionViewTo(SharingUI *this, struct DirectUI::Element *a2, bool a3)
{
  struct DirectUI::Element *v5; // rcx
  unsigned __int16 ID; // bx
  __int16 v8; // bx

  v5 = (struct DirectUI::Element *)*((_QWORD *)this + 75);
  if ( a2 != v5 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Share_TransitionView_Start);
      v5 = (struct DirectUI::Element *)*((_QWORD *)this + 75);
    }
    if ( a3 )
    {
      a3 = (int)FireContentTransition(v5, a2, (unsigned int *)this + 153) >= 0;
      if ( !DirectUI::Element::GetVisible(*((DirectUI::Element **)this + 46)) )
        FlowUIBase::_SetFocusOnFirstItem(this, a2);
    }
    else
    {
      DirectUI::Element::SetLayoutPos(v5, -3);
      DirectUI::Element::SetLayoutPos(a2, -1);
    }
    if ( !a3 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
        goto LABEL_19;
      McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Share_TransitionView_Stop);
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      ID = DirectUI::Element::GetID(a2);
      if ( ID != (unsigned __int16)StrToID(L"eProgressForSourceQuery") )
      {
LABEL_15:
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        {
          v8 = StrToID(L"eProgressForSourceQuery");
          if ( DirectUI::Element::GetID(*((DirectUI::Element **)this + 75)) == v8
            && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Share_ShowFetchProgress_Stop);
          }
        }
        goto LABEL_19;
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Share_ShowFetchProgress_Start);
        goto LABEL_15;
      }
    }
LABEL_19:
    *((_QWORD *)this + 75) = a2;
    SharingUI::_UpdateAccName(this);
  }
}
