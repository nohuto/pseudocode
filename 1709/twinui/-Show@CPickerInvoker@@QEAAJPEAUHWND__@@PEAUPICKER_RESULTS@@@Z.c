/*
 * XREFs of ?Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z @ 0x1803885BC
 * Callers:
 *     _lambda_4409765e03769e21b498f9ed2fa703cf_::operator() @ 0x180371364 (_lambda_4409765e03769e21b498f9ed2fa703cf_--operator().c)
 *     ?ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1803743D4 (-ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x180388664 (-_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerInvoker::Show(CPickerInvoker *this, HWND__ *hwnd, PICKER_RESULTS *pResults)
{
  int PickerController; // ebx
  Microsoft::WRL::ComPtr<IPickerController> spPicker; // [rsp+68h] [rbp+20h] BYREF

  pResults->pResults = 0LL;
  *(_QWORD *)&pResults->cCallbacks = 0LL;
  pResults->ppCallbacks = 0LL;
  spPicker.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPicker);
  PickerController = CPickerInvoker::_CreatePickerController(this, hwnd, &spPicker.ptr_);
  if ( PickerController >= 0 )
    PickerController = spPicker.ptr_->EnterModalLoopAndGetResults(
                         spPicker.ptr_,
                         hwnd,
                         this->_params,
                         this->_callerInformation,
                         pResults);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPicker);
  return (unsigned int)PickerController;
}
