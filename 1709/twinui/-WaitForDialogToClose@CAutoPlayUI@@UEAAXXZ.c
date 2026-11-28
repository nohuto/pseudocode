/*
 * XREFs of ?WaitForDialogToClose@CAutoPlayUI@@UEAAXXZ @ 0x1801B9470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAutoPlayUI::WaitForDialogToClose(CAutoPlayUI *this)
{
  CCritSec *p_lockDlg; // rbx
  CAutoplayDialog *pdlg; // rcx

  p_lockDlg = &this->_lockDlg;
  EnterCriticalSection(&this->_lockDlg);
  if ( this->_fPromptingForChkDsk )
  {
    LeaveCriticalSection(p_lockDlg);
    WaitForSingleObject(this->_hevtChkDskFinished, 0xFFFFFFFF);
    EnterCriticalSection(p_lockDlg);
  }
  pdlg = this->_pdlg;
  if ( pdlg )
  {
    WaitForSingleObject(pdlg->_hevtDialogDone, 0xFFFFFFFF);
    LeaveCriticalSection(p_lockDlg);
    WaitForSingleObject(this->_hevtSniffComplete, 0xFFFFFFFF);
  }
  else
  {
    LeaveCriticalSection(p_lockDlg);
  }
}
