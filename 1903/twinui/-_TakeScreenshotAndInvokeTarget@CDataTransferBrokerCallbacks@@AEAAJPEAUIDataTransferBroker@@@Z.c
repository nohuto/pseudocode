/*
 * XREFs of ?_TakeScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x18038B31C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8___::Run @ 0x18038A790 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?TakeSharableScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAPEAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18044EBC8 (-TakeSharableScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAPEAUIDataProviderHandler@DataTransfer@.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::_TakeScreenshotAndInvokeTarget(
        CDataTransferBrokerCallbacks *this,
        IDataTransferBroker *pSharingManager)
{
  int v4; // edi
  Windows::ApplicationModel::DataTransfer::IDataPackage *ptr; // rdi
  Windows::ApplicationModel::DataTransfer::IDataPackage *v6; // rdi
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataProviderHandler> spScreenshotProvider; // [rsp+20h] [rbp-48h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v9; // [rsp+28h] [rbp-40h] BYREF

  spScreenshotProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spScreenshotProvider);
  v4 = CScreenShooter::TakeSharableScreenshot(this->_hwndSource, &spScreenshotProvider.ptr_);
  if ( v4 >= 0 )
  {
    EnterCriticalSection(&this->_lock);
    ptr = this->_spScreenshotDataPackage.ptr_;
    v9.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v9, L"Shell IDList Array", 0x13u, 0x12u);
    v4 = ptr->SetDataProvider(ptr, v9.hstr_, spScreenshotProvider.ptr_);
    if ( v4 >= 0 )
    {
      v6 = this->_spScreenshotDataPackage.ptr_;
      v9.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v9, L"Bitmap", 7u, 6u);
      v4 = v6->SetDataProvider(v6, v9.hstr_, spScreenshotProvider.ptr_);
    }
    LeaveCriticalSection(&this->_lock);
    if ( v4 >= 0 )
      v4 = pSharingManager->ActivateTarget(pSharingManager);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spScreenshotProvider);
  return (unsigned int)v4;
}
