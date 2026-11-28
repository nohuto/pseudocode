/*
 * XREFs of ?EnterModalLoopAndGetResults@CPickerControllerInProcServer@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180336050
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CFilePickerController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803445A4 (-CFilePickerController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPickerControllerInProcServer::EnterModalLoopAndGetResults(
        CPickerControllerInProcServer *this,
        HWND__ *hwndOwner,
        const PICKER_PARAMETERS *pParams,
        const PICKER_CALLER_INFORMATION *pCallerInformation,
        PICKER_RESULTS *pResults)
{
  int Instance; // ebx
  Microsoft::WRL::ComPtr<IPickerController> *p_spController; // rdi
  const _GUID *v11; // rcx

  Instance = -2147467263;
  pResults->pResults = 0LL;
  *(_QWORD *)&pResults->cCallbacks = 0LL;
  pResults->ppCallbacks = 0LL;
  if ( pParams->type >= PICKER_TYPE_OPEN
    && (pParams->type <= PICKER_TYPE_SAVE || pParams->type == PICKER_TYPE_FILE_UPDATE) )
  {
    p_spController = &this->_spController;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spController);
    Instance = CFilePickerController_CreateInstance(v11, (void **)&p_spController->ptr_);
    if ( Instance >= 0 )
      Instance = p_spController->ptr_->EnterModalLoopAndGetResults(
                   p_spController->ptr_,
                   hwndOwner,
                   pParams,
                   pCallerInformation,
                   pResults);
  }
  if ( this->_spController.ptr_ )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spController);
  return (unsigned int)Instance;
}
