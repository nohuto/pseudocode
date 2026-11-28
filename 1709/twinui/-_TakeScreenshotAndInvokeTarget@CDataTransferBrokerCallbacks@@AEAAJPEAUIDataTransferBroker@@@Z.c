/*
 * XREFs of ?_TakeScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x1803BAA58
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a020c7675e871b9f2798e44b3b28dbfa___::Run @ 0x1803B9F30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a020c7675e871b9f2798e44b3b28dbfa___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCScreenshotDataProviderHandler@@UIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@V?$CAutoHandle@PEAUHBITMAP__@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@$$QEAV?$CAutoHandle@PEAUHBITMAP__@@@@@Z @ 0x1804A1F18 (--$MakeAndInitialize@VCScreenshotDataProviderHandler@@UIDataProviderHandler@DataTransfer@Applica.c)
 *     ?_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x1804A4C54 (-_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::_TakeScreenshotAndInvokeTarget(
        CDataTransferBrokerCallbacks *this,
        IDataTransferBroker *pSharingManager)
{
  HWND__ *hwndSource; // rcx
  Windows::ApplicationModel::DataTransfer::IDataProviderHandler *ptr; // rbx
  int v6; // esi
  Windows::ApplicationModel::DataTransfer::IDataPackage *v7; // rsi
  Windows::ApplicationModel::DataTransfer::IDataPackage *v8; // rsi
  Microsoft::WRL::ComPtr<ITaskService> v10; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataProviderHandler> spScreenshotProvider; // [rsp+28h] [rbp-38h] BYREF
  HBITMAP__ *phbm; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v13; // [rsp+38h] [rbp-28h] BYREF

  spScreenshotProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spScreenshotProvider);
  hwndSource = this->_hwndSource;
  ptr = 0LL;
  phbm = 0LL;
  spScreenshotProvider.ptr_ = 0LL;
  v6 = CScreenShooter::_TakeScreenshot(hwndSource, &phbm);
  if ( v6 >= 0 )
  {
    v10.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CScreenshotDataProviderHandler,Windows::ApplicationModel::DataTransfer::IDataProviderHandler,CAutoHandle<HBITMAP__ *>>(
           (Windows::ApplicationModel::DataTransfer::IDataProviderHandler **)&v10,
           (CAutoHandle<HBITMAP__ *> *)&phbm);
    if ( v6 >= 0 )
    {
      ptr = (Windows::ApplicationModel::DataTransfer::IDataProviderHandler *)v10.ptr_;
      v10.ptr_ = 0LL;
      spScreenshotProvider.ptr_ = ptr;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  if ( phbm )
    DeleteObject(phbm);
  if ( v6 >= 0 )
  {
    EnterCriticalSection(&this->_lock);
    v7 = this->_spScreenshotDataPackage.ptr_;
    v13.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v13, L"Shell IDList Array", 0x13u, 0x12u);
    v6 = v7->SetDataProvider(v7, v13.hstr_, ptr);
    if ( v6 >= 0 )
    {
      v8 = this->_spScreenshotDataPackage.ptr_;
      v13.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v13, L"Bitmap", 7u, 6u);
      v6 = v8->SetDataProvider(v8, v13.hstr_, ptr);
    }
    LeaveCriticalSection(&this->_lock);
    if ( v6 >= 0 )
      v6 = pSharingManager->ActivateTarget(pSharingManager);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spScreenshotProvider);
  return (unsigned int)v6;
}
