/*
 * XREFs of ?_LoadButtonGlyph@CTransportControlsElement@@AEAAJPEAVTouchButton@DirectUI@@W4_TcButtonState@@@Z @ 0x1803A290C
 * Callers:
 *     ?OnListenedPropertyChanged@CTransportControlsElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1803A2010 (-OnListenedPropertyChanged@CTransportControlsElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInf.c)
 *     ?OnThemeChanged@CTransportControlsElement@@QEAAXXZ @ 0x1803A214C (-OnThemeChanged@CTransportControlsElement@@QEAAXXZ.c)
 *     ?SetEnabledNextButton@CTransportControlsElement@@QEAAJ_N@Z @ 0x1803A23E0 (-SetEnabledNextButton@CTransportControlsElement@@QEAAJ_N@Z.c)
 *     ?SetEnabledPreviousButton@CTransportControlsElement@@QEAAJ_N@Z @ 0x1803A2444 (-SetEnabledPreviousButton@CTransportControlsElement@@QEAAJ_N@Z.c)
 *     ?SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z @ 0x1803A24A8 (-SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z.c)
 *     ?_InitializePrevNextButtons@CTransportControlsElement@@AEAAJXZ @ 0x1803A267C (-_InitializePrevNextButtons@CTransportControlsElement@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall CTransportControlsElement::_LoadButtonGlyph(__int64 a1, DirectUI::Element *a2, int a3)
{
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rbp
  int result; // eax
  int v9; // edi
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // rbx

  v6 = StrToID(L"Glyph");
  Descendent = DirectUI::Element::FindDescendent(a2, v6);
  if ( !Descendent )
    return -2147023728;
  if ( a2 == *(DirectUI::Element **)(a1 + 40) )
  {
    LODWORD(a1) = -(*(_BYTE *)(a1 + 78) != 0);
LABEL_7:
    v9 = a1 & 3;
    goto LABEL_9;
  }
  if ( a2 == *(DirectUI::Element **)(a1 + 56) )
  {
    LOBYTE(a1) = -(*(_BYTE *)(a1 + 78) == 0);
    goto LABEL_7;
  }
  v9 = *(_DWORD *)(a1 + 72);
LABEL_9:
  if ( a3 == 4 )
  {
    if ( !DirectUI::Element::GetEnabled(a2) )
    {
      a3 = 3;
LABEL_12:
      v10 = (const unsigned __int16 *)((char *)*(&off_1804431B0 + v9) + 2);
      goto LABEL_13;
    }
    a3 = 1;
    if ( DirectUI::TouchButton::GetPressed(a2) )
    {
      a3 = 2;
      goto LABEL_22;
    }
    if ( DirectUI::Element::GetMouseWithin(a2) )
      goto LABEL_22;
    a3 = 0;
  }
  if ( !a3 || a3 == 3 )
    goto LABEL_12;
LABEL_22:
  v10 = (const unsigned __int16 *)*(&off_1804431B0 + v9);
LABEL_13:
  v11 = off_1804431D0[a3];
  result = DirectUI::Element::SetContentString(Descendent, v10);
  if ( result >= 0 )
    return DirectUI::RichText::SetFontColorRuns(Descendent, v11);
  return result;
}
