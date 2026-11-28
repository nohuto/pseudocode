/*
 * XREFs of ?InitDirectAutoPlay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x180173330
 * Callers:
 *     ?InitDirectAutoPlay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x18016CA50 (-InitDirectAutoPlay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z @ 0x18016F190 (-Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x180172FE4 (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     SHFormatResMessageArgAlloc @ 0x18041FFB8 (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CAutoplayDialog::InitDirectAutoPlay(
        CAutoplayDialog *this,
        IInAppBackHandlerNotifications *pAutoPlayDeviceDataManager,
        const wchar_t *pszPath,
        HWND__ *hwndHasForeground)
{
  signed int v6; // ebx
  HANDLE EventW; // rax
  signed int LastError; // eax
  HANDLE v9; // rax
  unsigned int v10; // edx
  void *v11; // rcx
  signed int v12; // eax
  unsigned int v13; // edx
  void *v14; // rcx
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  wchar_t *v17; // rcx
  wchar_t v18; // ax
  wchar_t *v19; // rax
  unsigned __int64 v21; // [rsp+20h] [rbp-268h]
  unsigned __int64 v22; // [rsp+20h] [rbp-268h]
  wchar_t *pszTitleText; // [rsp+30h] [rbp-258h] BYREF
  wchar_t *pszDetailText; // [rsp+38h] [rbp-250h] BYREF
  wchar_t szIconLocation[272]; // [rsp+40h] [rbp-248h] BYREF

  this->_hwndHasForeground = hwndHasForeground;
  v6 = -2147024809;
  if ( pszPath )
  {
    Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
      (Microsoft::WRL::ComPtr<IInAppBackHandlerNotifications> *)&this->_spAutoPlayDeviceDataManager,
      pAutoPlayDeviceDataManager);
    this->_fOptions = 66;
    this->_fFormatted = 1;
    this->_fProximityVolume = 1;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    this->_hevtDialogInitialized = EventW;
    if ( EventW )
      goto LABEL_6;
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      v6 = (unsigned __int16)LastError | 0x80070000;
    if ( v6 >= 0 )
    {
LABEL_6:
      v9 = CreateEventW(0LL, 1, 0, 0LL);
      this->_hevtDialogDone = v9;
      if ( v9 )
        goto LABEL_10;
      v12 = GetLastError();
      v6 = v12;
      if ( v12 > 0 )
        v6 = (unsigned __int16)v12 | 0x80070000;
      if ( v6 >= 0 )
      {
LABEL_10:
        v6 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, L"TapAndSend", 0xAuLL, v21, &this->_pszDeviceID);
        if ( v6 >= 0 )
        {
          v15 = -1LL;
          do
            ++v15;
          while ( pszPath[v15] );
          v6 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, pszPath, v15, v22, &this->_pszDeviceIDAlt);
          if ( v6 >= 0 )
          {
            this->_dwContentType = 0;
            v16 = 272LL;
            v17 = szIconLocation;
            do
            {
              if ( v16 == -2147483374 )
                break;
              v18 = *(wchar_t *)((char *)v17 + (char *)L"shell32.dll,0" - (char *)szIconLocation);
              if ( !v18 )
                break;
              *v17++ = v18;
              --v16;
            }
            while ( v16 );
            v19 = v17 - 1;
            if ( v16 )
              v19 = v17;
            *v19 = 0;
            v6 = v16 == 0 ? 0x8007007A : 0;
            if ( v16 )
            {
              v6 = SHFormatResMessageArgAlloc((HINSTANCE__ *)&CLSID_OpenControlPanel, 9976, &pszDetailText);
              if ( v6 >= 0 )
              {
                v6 = SHFormatResMessageArgAlloc((HINSTANCE__ *)&CLSID_OpenControlPanel, 9918, &pszTitleText);
                if ( v6 >= 0 )
                {
                  v6 = CAutoPlayHandlerChooser::Init(this, pszTitleText, pszDetailText, szIconLocation);
                  LocalFree(pszTitleText);
                }
                LocalFree(pszDetailText);
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
