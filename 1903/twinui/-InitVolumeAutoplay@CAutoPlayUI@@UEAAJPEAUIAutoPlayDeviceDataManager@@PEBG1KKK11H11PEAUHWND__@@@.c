/*
 * XREFs of ?InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x18016CCC0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x18016FC80 (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 *     ??0CAutoplayDialog@@QEAA@XZ @ 0x180172C74 (--0CAutoplayDialog@@QEAA@XZ.c)
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x1801738E0 (-InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND_.c)
 */

__int64 __fastcall CAutoPlayUI::InitVolumeAutoplay(
        CAutoPlayUI *this,
        IAutoPlayDeviceDataManager *pAutoPlayDeviceDataManager,
        const wchar_t *pszDeviceID,
        const wchar_t *pszDeviceIDAlt,
        unsigned int dwContentType,
        unsigned int dwDriveType,
        unsigned int fOptions,
        wchar_t *pszDisplayName,
        wchar_t *pszIcon,
        int fFormatted,
        wchar_t *pszContainerID,
        wchar_t *pszRecommendedApp,
        HWND__ *hwndHasForeground)
{
  const wchar_t *v14; // rsi
  signed int inited; // ebx
  char v16; // r15
  CAutoplayDialog *pdlg; // rcx
  bool v18; // si
  HANDLE EventW; // rax
  signed int v20; // eax
  CAutoplayDialog *v21; // rax
  signed int LastError; // eax

  v14 = pszDeviceIDAlt;
  inited = -2147024882;
  v16 = 0;
  EnterCriticalSection(&this->_lockDlg);
  pdlg = this->_pdlg;
  if ( pdlg )
  {
    v18 = dwContentType != pdlg->_dwContentType || fFormatted != pdlg->_fFormatted;
    CAutoPlayHandlerChooser::Release(pdlg);
    this->_pdlg = 0LL;
    if ( !v18 )
    {
      inited = -2147024713;
      goto LABEL_24;
    }
    v14 = pszDeviceIDAlt;
  }
  if ( (((unsigned __int64)this->_hevtSniffComplete + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    goto LABEL_24;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  this->_hevtSniffComplete = EventW;
  if ( EventW )
  {
    inited = 0;
LABEL_15:
    v21 = (CAutoplayDialog *)operator new(0x1F8uLL, &std::nothrow);
    if ( v21 )
      CAutoplayDialog::CAutoplayDialog(v21);
    this->_pdlg = v21;
    if ( v21 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&v21->_cRef);
      inited = CAutoplayDialog::InitVolumeAutoplay(
                 this->_pdlg,
                 pAutoPlayDeviceDataManager,
                 pszDeviceID,
                 v14,
                 dwContentType,
                 dwDriveType,
                 fOptions,
                 pszDisplayName,
                 pszIcon,
                 fFormatted,
                 pszContainerID,
                 pszRecommendedApp,
                 hwndHasForeground);
      v16 = 1;
      if ( inited < 0 )
        goto LABEL_23;
      if ( !SHCreateThread(CAutoplayDialog::ThreadProc, this->_pdlg, 0x2Au, 0LL) )
      {
        LastError = GetLastError();
        inited = LastError;
        if ( LastError > 0 )
          inited = (unsigned __int16)LastError | 0x80070000;
      }
      if ( inited < 0 )
      {
LABEL_23:
        CAutoPlayHandlerChooser::Release(this->_pdlg);
        this->_pdlg = 0LL;
      }
    }
    goto LABEL_24;
  }
  v20 = GetLastError();
  inited = v20;
  if ( v20 > 0 )
    inited = (unsigned __int16)v20 | 0x80070000;
  if ( inited >= 0 )
    goto LABEL_15;
LABEL_24:
  if ( hwndHasForeground && !v16 )
    DestroyWindow(hwndHasForeground);
  LeaveCriticalSection(&this->_lockDlg);
  return (unsigned int)inited;
}
