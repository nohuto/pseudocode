/*
 * XREFs of ?AddContentType@CAutoPlayUI@@UEAAXK@Z @ 0x18016C640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAutoPlayUI::AddContentType(CAutoPlayUI *this, unsigned int dwContentType)
{
  CCritSec *p_lockDlg; // rbx
  CAutoplayDialog *pdlg; // rdi
  HWND hwndFrame; // rcx

  p_lockDlg = &this->_lockDlg;
  EnterCriticalSection(&this->_lockDlg);
  pdlg = this->_pdlg;
  if ( !WaitForSingleObject(pdlg->_hevtDialogInitialized, 0x1388u) )
  {
    hwndFrame = pdlg->_hwndFrame;
    if ( hwndFrame )
      PostMessageW(hwndFrame, 0x401u, 0LL, dwContentType);
  }
  LeaveCriticalSection(p_lockDlg);
}
