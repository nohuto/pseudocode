/*
 * XREFs of ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1803AFE98
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AC9A0 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x1803AF394 (-_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x1803AF5D8 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x18038AA00 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x1803A6764 (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateAccName@SharingUI@@AEAAXXZ @ 0x1803B0034 (-_UpdateAccName@SharingUI@@AEAAXXZ.c)
 */

void __fastcall SharingUI::_TransitionViewTo(SharingUI *this, struct DirectUI::Element *a2, __int64 a3)
{
  bool v4; // bl
  struct DirectUI::Element *v5; // rcx
  __int64 v7; // r8
  unsigned __int16 ID; // bx
  __int64 v9; // r8
  __int16 v10; // bx
  __int64 v11; // r8

  v4 = a3;
  v5 = (struct DirectUI::Element *)*((_QWORD *)this + 76);
  if ( a2 != v5 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Share_TransitionView_Start, a3);
      v5 = (struct DirectUI::Element *)*((_QWORD *)this + 76);
    }
    if ( v4 )
    {
      v4 = (int)FireContentTransition(v5, a2, (unsigned int *)this + 155) >= 0;
      if ( !DirectUI::Element::GetVisible(*((DirectUI::Element **)this + 47)) )
        FlowUIBase::_SetFocusOnFirstItem(this, a2);
    }
    else
    {
      DirectUI::Element::SetLayoutPos(v5, -3);
      DirectUI::Element::SetLayoutPos(a2, -1);
    }
    if ( !v4 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
        goto LABEL_19;
      McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Share_TransitionView_Stop, v7);
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      ID = DirectUI::Element::GetID(a2);
      if ( ID != (unsigned __int16)StrToID(L"eProgressForSourceQuery") )
      {
LABEL_15:
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        {
          v10 = StrToID(L"eProgressForSourceQuery");
          if ( DirectUI::Element::GetID(*((DirectUI::Element **)this + 76)) == v10
            && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Share_ShowFetchProgress_Stop, v11);
          }
        }
        goto LABEL_19;
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Share_ShowFetchProgress_Start, v9);
        goto LABEL_15;
      }
    }
LABEL_19:
    *((_QWORD *)this + 76) = a2;
    SharingUI::_UpdateAccName(this);
  }
}
