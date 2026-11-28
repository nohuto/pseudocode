/*
 * XREFs of ?MoreInterfaceArrived@CAutoPlayUI@@UEAAXPEBG@Z @ 0x18016D110
 * Callers:
 *     <none>
 * Callees:
 *     ?MoreInterfaceArrived@CAutoplayDialog@@QEAAXPEBG@Z @ 0x180173D14 (-MoreInterfaceArrived@CAutoplayDialog@@QEAAXPEBG@Z.c)
 */

void __fastcall CAutoPlayUI::MoreInterfaceArrived(CAutoPlayUI *this, const wchar_t *pszDevicePath)
{
  EnterCriticalSection(&this->_lockDlg);
  CAutoplayDialog::MoreInterfaceArrived(this->_pdlg, pszDevicePath);
  LeaveCriticalSection(&this->_lockDlg);
}
