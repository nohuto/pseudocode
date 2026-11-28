/*
 * XREFs of ?LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z @ 0x180407C54
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x1804033AC (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z @ 0x1802A61C8 (--$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z.c)
 *     ?SetEnabledNextButton@CTransportControlsElement@@QEAAJ_N@Z @ 0x180408810 (-SetEnabledNextButton@CTransportControlsElement@@QEAAJ_N@Z.c)
 *     ?SetEnabledPreviousButton@CTransportControlsElement@@QEAAJ_N@Z @ 0x180408880 (-SetEnabledPreviousButton@CTransportControlsElement@@QEAAJ_N@Z.c)
 *     ?SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z @ 0x1804088F0 (-SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z.c)
 *     ?_SetFontProperty@CTransportControlsElement@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180409060 (-_SetFontProperty@CTransportControlsElement@@AEAAXPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CTransportControlsElement::LoadElements(
        CTransportControlsElement *this,
        DirectUI::Element *pDuiHost)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  unsigned int v6; // ebx
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  DirectUI::Element *peContainer; // rcx
  CTransportControlsElement *v20; // rcx
  CTransportControlsElement *v21; // rcx
  CTransportControlsElement *v22; // rcx
  CTransportControlsElement *v23; // rcx
  unsigned __int16 v24; // ax
  DirectUI::Element *v25; // rax
  CTransportControlsElement *v26; // rcx
  unsigned __int16 v27; // ax
  DirectUI::Element *v28; // rax
  CTransportControlsElement *v29; // rcx
  unsigned __int16 v30; // ax
  DirectUI::Element *v31; // rax
  CTransportControlsElement *v32; // rcx
  CTransportControlsElement *v33; // rcx
  CTransportControlsElement *v34; // rcx
  CTransportControlsElement *v35; // rcx

  v4 = StrToID(L"idTransportControls");
  Descendent = DirectUI::Element::FindDescendent(pDuiHost, v4);
  v6 = 0;
  this->_peContainer = Descendent;
  if ( !Descendent )
    return (unsigned int)-2147467259;
  v7 = StrToID(L"idPrevious");
  v8 = DirectUI::Element::FindDescendent(this->_peContainer, v7);
  this->_peButtonPrevious = element_cast<DirectUI::TouchButton>(v8);
  v9 = StrToID(L"idPlayPause");
  v10 = DirectUI::Element::FindDescendent(this->_peContainer, v9);
  this->_peButtonPlayPause = element_cast<DirectUI::TouchButton>(v10);
  v11 = StrToID(L"idNext");
  v12 = DirectUI::Element::FindDescendent(this->_peContainer, v11);
  this->_peButtonNext = element_cast<DirectUI::TouchButton>(v12);
  v13 = StrToID(L"idSwitcher");
  v14 = DirectUI::Element::FindDescendent(this->_peContainer, v13);
  this->_peButtonSwitch = element_cast<DirectUI::TouchButton>(v14);
  v15 = StrToID(L"idArtistName");
  this->_peTextArtistName = DirectUI::Element::FindDescendent(this->_peContainer, v15);
  v16 = StrToID(L"idStreamName");
  this->_peTextStreamName = DirectUI::Element::FindDescendent(this->_peContainer, v16);
  v17 = StrToID(L"idAlbumArt");
  v18 = DirectUI::Element::FindDescendent(this->_peContainer, v17);
  peContainer = this->_peContainer;
  this->_peAlbumArt = v18;
  if ( !peContainer )
    return (unsigned int)-2147467259;
  if ( this->_peButtonPrevious
    && this->_peButtonPlayPause
    && this->_peButtonNext
    && this->_peButtonSwitch
    && v18
    && this->_peTextArtistName
    && this->_peTextStreamName )
  {
    DirectUI::Element::SetLayoutPos(peContainer, -3);
    DirectUI::Element::SetLayoutPos(this->_peAlbumArt, -3);
    DirectUI::Element::SetLayoutPos(this->_peButtonSwitch, -3);
    CTransportControlsElement::SetEnabledPreviousButton(this, 0);
    CTransportControlsElement::SetPlayPauseButtonState(this, 0, 1);
    CTransportControlsElement::SetEnabledNextButton(this, 0);
    CTransportControlsElement::_SetFontProperty(v20, this->_peButtonPrevious);
    CTransportControlsElement::_SetFontProperty(v21, this->_peButtonPlayPause);
    CTransportControlsElement::_SetFontProperty(v22, this->_peButtonNext);
    CTransportControlsElement::_SetFontProperty(v23, this->_peButtonSwitch);
    v24 = StrToID(L"Glyph");
    v25 = DirectUI::Element::FindDescendent(this->_peButtonPrevious, v24);
    CTransportControlsElement::_SetFontProperty(v26, v25);
    v27 = StrToID(L"Glyph");
    v28 = DirectUI::Element::FindDescendent(this->_peButtonPlayPause, v27);
    CTransportControlsElement::_SetFontProperty(v29, v28);
    v30 = StrToID(L"Glyph");
    v31 = DirectUI::Element::FindDescendent(this->_peButtonNext, v30);
    CTransportControlsElement::_SetFontProperty(v32, v31);
    CTransportControlsElement::_SetFontProperty(v33, this->_peTextArtistName);
    CTransportControlsElement::_SetFontProperty(v34, this->_peTextStreamName);
    CTransportControlsElement::_SetFontProperty(v35, this->_peAlbumArt);
    DirectUI::Element::AddListener(this->_peButtonPrevious, this);
    DirectUI::Element::AddListener(this->_peButtonPlayPause, this);
    DirectUI::Element::AddListener(this->_peButtonNext, this);
    DirectUI::Element::AddListener(this->_peButtonSwitch, this);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v6;
}
