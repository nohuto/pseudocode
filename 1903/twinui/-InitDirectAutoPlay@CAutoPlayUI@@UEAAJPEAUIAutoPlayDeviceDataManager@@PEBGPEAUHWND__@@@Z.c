/*
 * XREFs of ?InitDirectAutoPlay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x18016CA50
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x18016FC80 (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 *     ??0CAutoplayDialog@@QEAA@XZ @ 0x180172C74 (--0CAutoplayDialog@@QEAA@XZ.c)
 *     ?InitDirectAutoPlay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x180173330 (-InitDirectAutoPlay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CAutoPlayUI::InitDirectAutoPlay(
        CAutoPlayUI *this,
        IAutoPlayDeviceDataManager *pAutoPlayDeviceDataManager,
        const wchar_t *pszPath,
        HWND__ *hwndHasForeground)
{
  signed int inited; // edi
  CAutoplayDialog *v9; // rax
  signed int LastError; // eax

  EnterCriticalSection(&this->_lockDlg);
  inited = -2147024882;
  v9 = (CAutoplayDialog *)operator new(0x1F8uLL, &std::nothrow);
  if ( v9 )
    CAutoplayDialog::CAutoplayDialog(v9);
  this->_pdlg = v9;
  if ( v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&v9->_cRef);
    inited = CAutoplayDialog::InitDirectAutoPlay(this->_pdlg, pAutoPlayDeviceDataManager, pszPath, hwndHasForeground);
    if ( inited < 0 )
      goto LABEL_9;
    if ( !SHCreateThread(CAutoplayDialog::ThreadProc, this->_pdlg, 0x28u, 0LL) )
    {
      LastError = GetLastError();
      inited = LastError;
      if ( LastError > 0 )
        inited = (unsigned __int16)LastError | 0x80070000;
    }
    if ( inited < 0 )
    {
LABEL_9:
      CAutoPlayHandlerChooser::Release(this->_pdlg);
      this->_pdlg = 0LL;
    }
  }
  else if ( hwndHasForeground )
  {
    DestroyWindow(hwndHasForeground);
  }
  LeaveCriticalSection(&this->_lockDlg);
  return (unsigned int)inited;
}
