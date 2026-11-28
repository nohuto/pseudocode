/*
 * XREFs of ??0AutoPlayTile@@QEAA@XZ @ 0x18016D92C
 * Callers:
 *     ??$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ @ 0x18016D7FC (--$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall AutoPlayTile::AutoPlayTile(AutoPlayTile *this)
{
  DirectUI::TouchButton::TouchButton(this);
  DirectUI::Proxy::Proxy(&this->DirectUI::Proxy);
  this->DirectUI::TouchButton::DirectUI::RichText::DirectUI::Element::__vftable = (AutoPlayTile_vtbl *)AutoPlayTile::`vftable'{for `DirectUI::TouchButton'};
  this->DirectUI::Proxy::__vftable = (DirectUI::Proxy_vtbl *)AutoPlayTile::`vftable'{for `DirectUI::Proxy'};
  this->_spHandler.ptr_ = 0LL;
  *(_QWORD *)&this->_fDownloading = 0LL;
  this->_hDownloadingStateQuery = 0LL;
  this->_pDownloadingHandlerChooser = 0LL;
  this->_pszDeviceID = 0LL;
  this->_pszDownloadingHandler = 0LL;
  this->_clrDownloadingColor = 0;
}
