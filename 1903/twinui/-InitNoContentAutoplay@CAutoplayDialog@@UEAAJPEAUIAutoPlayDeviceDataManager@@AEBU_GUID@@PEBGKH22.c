/*
 * XREFs of ?InitNoContentAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z @ 0x180173580
 * Callers:
 *     ?InitNoContentAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z @ 0x18016CB70 (-InitNoContentAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z @ 0x18016F190 (-Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z.c)
 *     ?SetToastText@CAutoPlayHandlerChooser@@IEAAJPEBG@Z @ 0x18016FFEC (-SetToastText@CAutoPlayHandlerChooser@@IEAAJPEBG@Z.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x180172FE4 (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     WPP_SF_S @ 0x18017A1E0 (WPP_SF_S.c)
 *     SHFormatResMessageArgAlloc @ 0x18041FFB8 (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CAutoplayDialog::InitNoContentAutoplay(
        CAutoplayDialog *this,
        IInAppBackHandlerNotifications *pAutoPlayDeviceDataManager,
        const _GUID *rguidContainerID,
        const wchar_t *pszDeviceID,
        unsigned int fOptions,
        int fSkipNewHandlerChecks,
        wchar_t *pszParams,
        wchar_t *pszRecommendedApp,
        wchar_t *pszDisplayObjectID)
{
  PVOID v13; // rcx
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // r9
  int Instance; // ebx
  unsigned int v17; // edx
  void *v18; // rcx
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // r9
  int v21; // eax
  HANDLE EventW; // rax
  signed int LastError; // eax
  HANDLE v24; // rax
  signed int v25; // eax
  IAutoplayDeviceHandler **p_pDeviceHandler; // rsi
  LPVOID *ppv; // [rsp+20h] [rbp-30h]
  LPVOID *ppva; // [rsp+20h] [rbp-30h]
  wchar_t *pszDetailText; // [rsp+30h] [rbp-20h] BYREF
  wchar_t *pszIconLocation; // [rsp+38h] [rbp-18h] BYREF
  wchar_t *pszLabel; // [rsp+40h] [rbp-10h] BYREF
  wchar_t *pszToastText; // [rsp+80h] [rbp+30h] BYREF

  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 7), 0x16u, WPP_973476c37d4f31b82a4ca6e8afadece6_Traceguids, pszDeviceID);
  }
  v14 = -1LL;
  v15 = -1LL;
  do
    ++v15;
  while ( pszDeviceID[v15] );
  Instance = _AllocStringWorker<CTCoAllocPolicy>(
               v13,
               (unsigned int)pAutoPlayDeviceDataManager,
               pszDeviceID,
               v15,
               (unsigned __int64)ppv,
               &this->_pszDeviceID);
  if ( Instance >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
      (Microsoft::WRL::ComPtr<IInAppBackHandlerNotifications> *)&this->_spAutoPlayDeviceDataManager,
      pAutoPlayDeviceDataManager);
    this->_fOptions = fOptions;
    this->_fSkipNewHandlerChecks = fSkipNewHandlerChecks;
    this->_guidContainerID = *rguidContainerID;
    if ( StringFromGUID2(&this->_guidContainerID, this->_szContainerID, 39) )
    {
      Instance = 0;
      if ( pszParams )
      {
        v19 = -1LL;
        do
          ++v19;
        while ( pszParams[v19] );
        Instance = _AllocStringWorker<CTCoAllocPolicy>(
                     v18,
                     v17,
                     pszParams,
                     v19,
                     (unsigned __int64)ppva,
                     &this->_pszParams);
      }
      if ( pszRecommendedApp )
      {
        v20 = -1LL;
        do
          ++v20;
        while ( pszRecommendedApp[v20] );
        Instance = _AllocStringWorker<CTCoAllocPolicy>(
                     v18,
                     v17,
                     pszRecommendedApp,
                     v20,
                     (unsigned __int64)ppva,
                     &this->_pszRecommendedApp);
      }
      if ( Instance >= 0 )
      {
        if ( pszDisplayObjectID )
        {
          do
            ++v14;
          while ( pszDisplayObjectID[v14] );
          v21 = _AllocStringWorker<CTCoAllocPolicy>(
                  v18,
                  v17,
                  pszDisplayObjectID,
                  v14,
                  (unsigned __int64)ppva,
                  &this->_pszDisplayObjectID);
          this->_fOptions |= 4u;
          Instance = v21;
        }
        if ( Instance >= 0 )
        {
          EventW = CreateEventW(0LL, 1, 0, 0LL);
          this->_hevtDialogInitialized = EventW;
          if ( EventW )
            goto LABEL_26;
          LastError = GetLastError();
          Instance = LastError;
          if ( LastError > 0 )
            Instance = (unsigned __int16)LastError | 0x80070000;
          if ( Instance >= 0 )
          {
LABEL_26:
            v24 = CreateEventW(0LL, 1, 0, 0LL);
            this->_hevtDialogDone = v24;
            if ( v24 )
              goto LABEL_30;
            v25 = GetLastError();
            Instance = v25;
            if ( v25 > 0 )
              Instance = (unsigned __int16)v25 | 0x80070000;
            if ( Instance >= 0 )
            {
LABEL_30:
              p_pDeviceHandler = &this->_pDeviceHandler;
              Instance = CoCreateInstance(
                           &CLSID_AutoplayDeviceHandler,
                           0LL,
                           3u,
                           &GUID_a74de05b_c901_4506_a161_7f66e5f908f9,
                           (LPVOID *)&this->_pDeviceHandler);
              if ( Instance >= 0 )
              {
                Instance = (*p_pDeviceHandler)->Initialize(*p_pDeviceHandler, pszDeviceID);
                if ( Instance >= 0 )
                {
                  Instance = (*p_pDeviceHandler)->GetLabel(*p_pDeviceHandler, &pszLabel);
                  if ( Instance >= 0 )
                  {
                    Instance = (*p_pDeviceHandler)->GetIconLocation(*p_pDeviceHandler, &pszIconLocation);
                    if ( Instance >= 0 )
                    {
                      Instance = SHFormatResMessageArgAlloc(
                                   (HINSTANCE__ *)&CLSID_OpenControlPanel,
                                   9979,
                                   &pszDetailText);
                      if ( Instance >= 0 )
                      {
                        Instance = CAutoPlayHandlerChooser::Init(this, pszLabel, pszDetailText, pszIconLocation);
                        if ( Instance >= 0 )
                        {
                          Instance = SHFormatResMessageArgAlloc(
                                       (HINSTANCE__ *)&CLSID_OpenControlPanel,
                                       9991,
                                       &pszToastText);
                          if ( Instance >= 0 )
                          {
                            Instance = CAutoPlayHandlerChooser::SetToastText(this, pszToastText);
                            CoTaskMemFree(pszToastText);
                          }
                        }
                        CoTaskMemFree(pszDetailText);
                      }
                      CoTaskMemFree(pszIconLocation);
                    }
                    CoTaskMemFree(pszLabel);
                  }
                }
              }
            }
          }
        }
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)Instance;
}
