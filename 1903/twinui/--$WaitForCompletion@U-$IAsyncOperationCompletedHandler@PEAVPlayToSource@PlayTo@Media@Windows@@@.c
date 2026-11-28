/*
 * XREFs of ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVPlayToSource@PlayTo@Media@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVPlayToSource@PlayTo@Media@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVPlayToSource@PlayTo@Media@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180398800
 * Callers:
 *     ?RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ @ 0x18039B8F0 (-RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______::_2_::FTMEventDelegate_::InternalRelease @ 0x180049224 (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_W.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800908FC (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::PlayTo::PlayToSource____Windows::Foundation::IAsyncOperation_Windows::Media::PlayTo::PlayToSource______::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::PlayTo::PlayToSource____Windows::Foundation::IAsyncOperation_Windows::Media::PlayTo::PlayToSource______::_2_::FTMEventDelegate_ @ 0x180398430 (Microsoft--WRL--Details--MakeAndInitialize__WaitForCompletion_Windows--Foundation--_ea_180398430.c)
 */

__int64 __fastcall WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::PlayTo::PlayToSource *>,Windows::Foundation::IAsyncOperation<Windows::Media::PlayTo::PlayToSource *>>(
        Windows::Foundation::IAsyncOperation<Windows::Media::PlayTo::PlayToSource *> *pOperation,
        HRESULT a2,
        WaitForCompletion::__l2::FTMEventDelegate *flags)
{
  unsigned int v4; // ebx
  HWND__ *hEventCompleted; // rcx
  int v6; // eax
  DWORD v8; // [rsp+20h] [rbp-20h]
  void *rgHandles[2]; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IAsyncInfo> spAsyncInfo; // [rsp+60h] [rbp+20h] BYREF
  HRESULT hr; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<`WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::PlayTo::PlayToSource *>,Windows::Foundation::IAsyncOperation<Windows::Media::PlayTo::PlayToSource *> >'::`2'::FTMEventDelegate> spCallback; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Media::PlayTo::PlayToSource *> > spOperation; // [rsp+78h] [rbp+38h] BYREF

  spCallback.ptr_ = flags;
  hr = a2;
  spOperation.ptr_ = pOperation;
  if ( pOperation )
    pOperation->AddRef(pOperation);
  spCallback.ptr_ = 0LL;
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______::_2_::FTMEventDelegate_::InternalRelease((__int64 *)&spCallback);
  hr = Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::PlayTo::PlayToSource____Windows::Foundation::IAsyncOperation_Windows::Media::PlayTo::PlayToSource______::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::PlayTo::PlayToSource____Windows::Foundation::IAsyncOperation_Windows::Media::PlayTo::PlayToSource______::_2_::FTMEventDelegate_(&spCallback.ptr_);
  v4 = hr;
  if ( hr >= 0 )
  {
    hr = pOperation->put_Completed(
           pOperation,
           (Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::PlayTo::PlayToSource *> *)spCallback.ptr_);
    v4 = hr;
    if ( hr >= 0 )
    {
      hEventCompleted = (HWND__ *)spCallback.ptr_->_hEventCompleted;
      rgHandles[1] = 0LL;
      rgHandles[0] = hEventCompleted;
      v6 = SHProcessMessagesUntilEventsEx(hEventCompleted, rgHandles, 1u, 0xFFFFFFFF, v8, 0);
      spAsyncInfo.ptr_ = 0LL;
      if ( v6 == -1 )
      {
        hr = -2147467259;
      }
      else if ( hr >= 0 && spCallback.ptr_->_status != Started )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAsyncInfo);
        if ( pOperation->QueryInterface(pOperation, &GUID_00000036_0000_0000_c000_000000000046, (void **)&spAsyncInfo) >= 0 )
          spAsyncInfo.ptr_->get_ErrorCode(spAsyncInfo.ptr_, &hr);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAsyncInfo);
      v4 = hr;
    }
  }
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______::_2_::FTMEventDelegate_::InternalRelease((__int64 *)&spCallback);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOperation);
  return v4;
}
