/*
 * XREFs of ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z @ 0x18016FDA8
 * Callers:
 *     ?AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z @ 0x18016C94C (-AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROU.c)
 *     ?AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z @ 0x18016CA40 (-AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z.c)
 *     ?OnListenedEvent@CAutoPlayHandlerChooser@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18016E300 (-OnListenedEvent@CAutoPlayHandlerChooser@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?RemoveHandlerGroup@CAutoPlayHandlerChooser@@MEAAJW4tag_GROUPIDS@@@Z @ 0x18016EA30 (-RemoveHandlerGroup@CAutoPlayHandlerChooser@@MEAAJW4tag_GROUPIDS@@@Z.c)
 *     ?ShowOtherChoicesHeader@CAutoPlayHandlerChooser@@MEAAXXZ @ 0x18016F050 (-ShowOtherChoicesHeader@CAutoPlayHandlerChooser@@MEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x18016C5F8 (--$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@.c)
 *     ?_CalculateScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAHH@Z @ 0x1801700C0 (-_CalculateScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAHH@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight(DirectUI::Element **this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  int v4; // edx
  DirectUI::Element *v5; // rsi
  int v6; // ebx
  DirectUI::Element *v7; // rcx
  int v8; // eax
  DirectUI::Element *v9; // rcx
  unsigned int v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = 0;
  v2 = StrToID(L"TouchScrollViewer");
  Descendent = DirectUI::Element::FindDescendent(this[29], v2);
  v5 = (DirectUI::Element *)element_cast<DirectUI::TouchScrollViewer>((__int64)Descendent);
  if ( v5 )
  {
    v7 = this[26];
    if ( !v7
      || (v6 = (*(__int64 (__fastcall **)(DirectUI::Element *, unsigned int *))(*(_QWORD *)v7 + 352LL))(v7, &v11),
          v6 >= 0) )
    {
      v8 = CAutoPlayHandlerChooser::_CalculateScrollViewerHeight((CAutoPlayHandlerChooser *)this, v4);
      v6 = DirectUI::Element::SetHeight(v5, v8);
    }
    v9 = this[26];
    if ( v9 )
    {
      if ( v6 < 0 )
        return (unsigned int)v6;
      (*(void (__fastcall **)(DirectUI::Element *, _QWORD))(*(_QWORD *)v9 + 360LL))(v9, v11);
    }
    if ( v6 >= 0 )
      return (unsigned int)DirectUI::BaseScrollViewer::SetYOffset(v5, 0);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v6;
}
