/*
 * XREFs of ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x18020DBF4
 * Callers:
 *     _lambda_af4f2eb9d2866cee972301e37f371905_::operator() @ 0x18020E5A0 (_lambda_af4f2eb9d2866cee972301e37f371905_--operator().c)
 *     ?ExecuteActionForClick@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEAUHSTRING__@@0@Z @ 0x1803C47E8 (-ExecuteActionForClick@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@.c)
 *     ?GetCreativeId@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAU6@@Z @ 0x1803C4C60 (-GetCreativeId@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEA.c)
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803D3014 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______::_2_::FTMEventDelegate_::InternalRelease @ 0x180049224 (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Services::TargetedContent::TargetedContentContainer_______::_2_::CompletionDelegate__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Services::TargetedContent::TargetedContentContainer_______::_2_::CompletionDelegate_ @ 0x18020DA90 (Microsoft--WRL--Details--MakeAndInitialize__wil--details--WaitForCompletion_Windows_ea_18020DA90.c)
 */

__int64 __fastcall wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>(
        Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *operation,
        unsigned int a2,
        HRESULT flags,
        bool *timeoutValue)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  Microsoft::WRL::ComPtr<IAsyncInfo> asyncInfo; // [rsp+30h] [rbp-10h] BYREF
  void *handles[1]; // [rsp+38h] [rbp-8h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  unsigned int dwHandleIndex; // [rsp+68h] [rbp+28h] BYREF
  HRESULT hr; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<`wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>'::`2'::CompletionDelegate> completedDelegate; // [rsp+78h] [rbp+38h] BYREF

  hr = flags;
  dwHandleIndex = a2;
  completedDelegate.ptr_ = 0LL;
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______::_2_::FTMEventDelegate_::InternalRelease((__int64 *)&completedDelegate);
  v5 = Microsoft::WRL::Details::MakeAndInitialize__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Services::TargetedContent::TargetedContentContainer_______::_2_::CompletionDelegate__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Services::TargetedContent::TargetedContentContainer_______::_2_::CompletionDelegate_(&completedDelegate.ptr_);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 1400;
LABEL_7:
    wil::details::in1diag3::Return_Hr(retaddr, v7, "internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h", v5);
    goto LABEL_11;
  }
  v5 = operation->put_Completed(
         operation,
         (Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Services::TargetedContent::TargetedContentContainer *> *)completedDelegate.ptr_);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 1401;
    goto LABEL_7;
  }
  handles[0] = completedDelegate.ptr_->m_completedEventHandle.m_ptr;
  v5 = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, handles, &dwHandleIndex);
  hr = v5;
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 1413;
    goto LABEL_7;
  }
  if ( completedDelegate.ptr_->m_status == Started )
  {
    v6 = 0;
  }
  else
  {
    asyncInfo.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&asyncInfo);
    operation->QueryInterface(operation, &GUID_00000036_0000_0000_c000_000000000046, (void **)&asyncInfo);
    hr = -2147418113;
    asyncInfo.ptr_->get_ErrorCode(asyncInfo.ptr_, &hr);
    v6 = hr;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&asyncInfo);
  }
LABEL_11:
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______::_2_::FTMEventDelegate_::InternalRelease((__int64 *)&completedDelegate);
  return v6;
}
