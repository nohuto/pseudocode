/*
 * XREFs of ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800AB718
 * Callers:
 *     ?LaunchGameOverlayWithUri@BroadcastDVRComponent@@AEAAJVStringReference@Internal@Windows@@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x1800A6564 (-LaunchGameOverlayWithUri@BroadcastDVRComponent@@AEAAJVStringReference@Internal@Windows@@V-$ComP.c)
 *     ?CreateProcessFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x18011FCB0 (-CreateProcessFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 *     ?GetScreenShotToken@ClickNote@@UEAAJPEAPEAG@Z @ 0x18036D340 (-GetScreenShotToken@ClickNote@@UEAAJPEAPEAG@Z.c)
 *     ?ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBG@Z @ 0x1803C2A90 (-ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@.c)
 *     _lambda_9249db06d11343054d0476004845df63_::operator() @ 0x1803D74B4 (_lambda_9249db06d11343054d0476004845df63_--operator().c)
 *     ?LaunchStore@StorePopup@@YAJPEBG@Z @ 0x1803E6ECC (-LaunchStore@StorePopup@@YAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______::_2_::FTMEventDelegate_::InternalRelease @ 0x180049224 (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_W.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800908FC (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_bool__Windows::Foundation::IAsyncOperation_bool____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_bool__Windows::Foundation::IAsyncOperation_bool____::_2_::FTMEventDelegate_ @ 0x1800AB820 (Microsoft--WRL--Details--MakeAndInitialize__WaitForCompletion_Windows--Foundation--_ea_1800AB820.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
        Windows::Foundation::IAsyncOperation<bool> *pOperation,
        DWORD flags,
        void *a3)
{
  int v5; // ebx
  char v6; // r14
  HWND__ *hEventCompleted; // rcx
  IAsyncInfo *ptr; // rcx
  int v10; // eax
  DWORD lpdwindex; // [rsp+20h] [rbp-30h]
  Microsoft::WRL::ComPtr<`WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool> >'::`2'::FTMEventDelegate> spCallback; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool> > spOperation; // [rsp+38h] [rbp-18h] BYREF
  void *rgHandles[2]; // [rsp+40h] [rbp-10h] BYREF
  unsigned int dwHandleIndex; // [rsp+80h] [rbp+30h] BYREF
  void *hr; // [rsp+90h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IAsyncInfo> spAsyncInfo; // [rsp+98h] [rbp+48h] BYREF

  hr = a3;
  spOperation.ptr_ = pOperation;
  if ( pOperation )
    pOperation->AddRef(pOperation);
  spCallback.ptr_ = 0LL;
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______::_2_::FTMEventDelegate_::InternalRelease((__int64 *)&spCallback);
  LODWORD(hr) = Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_bool__Windows::Foundation::IAsyncOperation_bool____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_bool__Windows::Foundation::IAsyncOperation_bool____::_2_::FTMEventDelegate_(&spCallback.ptr_);
  v5 = (int)hr;
  if ( (int)hr >= 0 )
  {
    LODWORD(hr) = pOperation->put_Completed(
                    pOperation,
                    (Windows::Foundation::IAsyncOperationCompletedHandler<bool> *)spCallback.ptr_);
    v5 = (int)hr;
    if ( (int)hr >= 0 )
    {
      v6 = 0;
      hEventCompleted = (HWND__ *)spCallback.ptr_->_hEventCompleted;
      rgHandles[1] = 0LL;
      rgHandles[0] = hEventCompleted;
      if ( flags == -1 )
      {
        if ( (unsigned int)SHProcessMessagesUntilEventsEx(hEventCompleted, rgHandles, 1u, 0xFFFFFFFF, lpdwindex, 0) == -1 )
        {
          spAsyncInfo.ptr_ = 0LL;
          LODWORD(hr) = -2147467259;
          goto LABEL_13;
        }
        v5 = (int)hr;
      }
      if ( v5 >= 0 && flags != -1 )
      {
        LODWORD(hr) = CoWaitForMultipleHandles(flags, 0xFFFFFFFF, 1u, rgHandles, &dwHandleIndex);
        v5 = (int)hr;
        if ( (int)hr >= 0 )
        {
          if ( dwHandleIndex )
          {
            v5 = -2147023673;
            v6 = 1;
            LODWORD(hr) = -2147023673;
          }
        }
      }
      ptr = 0LL;
      spAsyncInfo.ptr_ = 0LL;
      if ( v6 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAsyncInfo);
        v10 = pOperation->QueryInterface(pOperation, &GUID_00000036_0000_0000_c000_000000000046, (void **)&spAsyncInfo);
        ptr = spAsyncInfo.ptr_;
        if ( v10 >= 0 )
        {
          spAsyncInfo.ptr_->Cancel(spAsyncInfo.ptr_);
          ptr = spAsyncInfo.ptr_;
        }
        v5 = (int)hr;
      }
      if ( v5 < 0 || spCallback.ptr_->_status == Started )
        goto LABEL_13;
      if ( ptr )
        goto LABEL_25;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAsyncInfo);
      if ( pOperation->QueryInterface(pOperation, &GUID_00000036_0000_0000_c000_000000000046, (void **)&spAsyncInfo) >= 0 )
      {
        ptr = spAsyncInfo.ptr_;
LABEL_25:
        ptr->get_ErrorCode(ptr, (HRESULT *)&hr);
      }
LABEL_13:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAsyncInfo);
      v5 = (int)hr;
    }
  }
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______::_2_::FTMEventDelegate_::InternalRelease((__int64 *)&spCallback);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOperation);
  return (unsigned int)v5;
}
