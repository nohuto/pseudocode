/*
 * XREFs of ?CloseDialog@CAutoPlayUI@@UEAAXXZ @ 0x18016C790
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseDialog@CAutoplayDialog@@QEAAXXZ @ 0x18017307C (-CloseDialog@CAutoplayDialog@@QEAAXXZ.c)
 */

void __fastcall CAutoPlayUI::CloseDialog(CAutoPlayUI *this)
{
  CAutoplayDialog *pdlg; // rcx
  char *hevtChkDskFinished; // rcx
  char *hevtSniffComplete; // rcx

  EnterCriticalSection(&this->_lockDlg);
  pdlg = this->_pdlg;
  if ( pdlg )
    CAutoplayDialog::CloseDialog(pdlg);
  hevtChkDskFinished = (char *)this->_hevtChkDskFinished;
  this->_fPromptingForChkDsk = 0;
  if ( (unsigned __int64)(hevtChkDskFinished - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    SetEvent(hevtChkDskFinished);
  hevtSniffComplete = (char *)this->_hevtSniffComplete;
  if ( (unsigned __int64)(hevtSniffComplete - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    SetEvent(hevtSniffComplete);
  LeaveCriticalSection(&this->_lockDlg);
}
