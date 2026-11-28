/*
 * XREFs of ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180287874
 * Callers:
 *     ?DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ @ 0x18008FB98 (-DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ.c)
 *     ?GetAppProperties@WindowsTip@UI@Internal@Windows@@YAJPEBGPEAPEAG11@Z @ 0x1803CF418 (-GetAppProperties@WindowsTip@UI@Internal@Windows@@YAJPEBGPEAPEAG11@Z.c)
 *     _lambda_93a7e35384070a2fcd0f985d91514100_::operator() @ 0x1803D76F0 (_lambda_93a7e35384070a2fcd0f985d91514100_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______::_2_::FTMEventDelegate_::InternalRelease @ 0x180049224 (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_W.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800908FC (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncActionCompletedHandler_Windows::Foundation::IAsyncAction__::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncActionCompletedHandler_Windows::Foundation::IAsyncAction__::_2_::FTMEventDelegate_ @ 0x180287764 (Microsoft--WRL--Details--MakeAndInitialize__WaitForCompletion_Windows--Foundation--IAsyncActionC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
        Windows::Foundation::IAsyncAction *pOperation,
        DWORD flags,
        void *a3)
{
  int v5; // ebx
  HWND__ *hEventCompleted; // rcx
  char v7; // r14
  IAsyncInfo *ptr; // rcx
  DWORD lpdwindex; // [rsp+20h] [rbp-40h]
  Microsoft::WRL::ComPtr<`WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>'::`2'::FTMEventDelegate> spCallback; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncAction> spOperation; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h]
  void *rgHandles[2]; // [rsp+48h] [rbp-18h] BYREF
  unsigned int dwHandleIndex; // [rsp+90h] [rbp+30h] BYREF
  void *hr; // [rsp+A0h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IAsyncInfo> spAsyncInfo; // [rsp+A8h] [rbp+48h] BYREF

  hr = a3;
  v13 = -2LL;
  spOperation.ptr_ = pOperation;
  if ( pOperation )
    pOperation->AddRef(pOperation);
  spCallback.ptr_ = 0LL;
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______::_2_::FTMEventDelegate_::InternalRelease((__int64 *)&spCallback);
  v5 = Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncActionCompletedHandler_Windows::Foundation::IAsyncAction__::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncActionCompletedHandler_Windows::Foundation::IAsyncAction__::_2_::FTMEventDelegate_(&spCallback.ptr_);
  LODWORD(hr) = v5;
  if ( v5 >= 0 )
  {
    v5 = pOperation->put_Completed(pOperation, spCallback.ptr_);
    LODWORD(hr) = v5;
    if ( v5 >= 0 )
    {
      hEventCompleted = (HWND__ *)spCallback.ptr_->_hEventCompleted;
      rgHandles[0] = hEventCompleted;
      rgHandles[1] = 0LL;
      v7 = 0;
      if ( flags == -1 )
      {
        if ( (unsigned int)SHProcessMessagesUntilEventsEx(hEventCompleted, rgHandles, 1u, 0xFFFFFFFF, lpdwindex, 0) == -1 )
        {
          LODWORD(hr) = -2147467259;
          goto LABEL_14;
        }
        v5 = (int)hr;
      }
      if ( v5 >= 0 && flags != -1 )
      {
        LODWORD(hr) = CoWaitForMultipleHandles(flags, 0xFFFFFFFF, 1u, rgHandles, &dwHandleIndex);
        if ( (int)hr >= 0 )
        {
          if ( dwHandleIndex )
          {
            LODWORD(hr) = -2147023673;
            v7 = 1;
          }
        }
      }
LABEL_14:
      spAsyncInfo.ptr_ = 0LL;
      if ( v7 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAsyncInfo);
        if ( pOperation->QueryInterface(pOperation, &GUID_00000036_0000_0000_c000_000000000046, (void **)&spAsyncInfo) >= 0 )
          spAsyncInfo.ptr_->Cancel(spAsyncInfo.ptr_);
      }
      if ( (int)hr < 0 || spCallback.ptr_->_status == Started )
        goto LABEL_23;
      ptr = spAsyncInfo.ptr_;
      if ( !spAsyncInfo.ptr_ )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAsyncInfo);
        if ( pOperation->QueryInterface(pOperation, &GUID_00000036_0000_0000_c000_000000000046, (void **)&spAsyncInfo) < 0 )
        {
LABEL_23:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAsyncInfo);
          v5 = (int)hr;
          goto LABEL_24;
        }
        ptr = spAsyncInfo.ptr_;
      }
      ptr->get_ErrorCode(ptr, (HRESULT *)&hr);
      goto LABEL_23;
    }
  }
LABEL_24:
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______::_2_::FTMEventDelegate_::InternalRelease((__int64 *)&spCallback);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOperation);
  return (unsigned int)v5;
}
