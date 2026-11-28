/*
 * XREFs of ??_GCAutoPlayUI@@EEAAPEAXI@Z @ 0x18016C560
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCritSec@@QEAA@XZ @ 0x18014B544 (--1CCritSec@@QEAA@XZ.c)
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x18016FC80 (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 */

CAutoPlayUI *__fastcall CAutoPlayUI::`scalar deleting destructor'(CAutoPlayUI *this, char a2)
{
  CAutoplayDialog *pdlg; // rcx
  char *hevtSniffComplete; // rcx
  char *hevtChkDskFinished; // rcx

  this->__vftable = (CAutoPlayUI_vtbl *)CAutoPlayUI::`vftable';
  pdlg = this->_pdlg;
  if ( pdlg )
  {
    CAutoPlayHandlerChooser::Release(pdlg);
    this->_pdlg = 0LL;
  }
  hevtSniffComplete = (char *)this->_hevtSniffComplete;
  if ( (unsigned __int64)(hevtSniffComplete - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(hevtSniffComplete);
  hevtChkDskFinished = (char *)this->_hevtChkDskFinished;
  if ( (unsigned __int64)(hevtChkDskFinished - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(hevtChkDskFinished);
  CCritSec::~CCritSec(&this->_lockDlg);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
