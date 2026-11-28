/*
 * XREFs of Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::Streaming::Miracast::MiracastReceiverStatus_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Media::Streaming::Miracast::MiracastReceiverStatus_____ptr64____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::Streaming::Miracast::MiracastReceiverStatus_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Media::Streaming::Miracast::MiracastReceiverStatus_____ptr64____::_2_::FTMEventDelegate_ @ 0x18005D318
 * Callers:
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVMiracastReceiverStatus@Miracast@Streaming@Media@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVMiracastReceiverStatus@Miracast@Streaming@Media@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVMiracastReceiverStatus@Miracast@Streaming@Media@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18005D3EC (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVMiracastReceiverStatus@Miracast@Stre.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::MakeAllocator__wil::details::WaitForCompletion_Windows::Foundation::IAsyncAction_____ptr64__::_2_::CompletionDelegate_::_MakeAllocator__wil::details::WaitForCompletion_Windows::Foundation::IAsyncAction_____ptr64__::_2_::CompletionDelegate_ @ 0x18003047C (Microsoft--WRL--Details--MakeAllocator__wil--details--WaitForCompletion_Windows--Foundation--IAs.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64__Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64____::_2_::FTMEventDelegate_::InternalRelease @ 0x180032A5C (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_W.c)
 *     _WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::Streaming::Miracast::MiracastReceiverStatus_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Media::Streaming::Miracast::MiracastReceiverStatus_____ptr64____::_2_::FTMEventDelegate::FTMEventDelegate @ 0x18005D5A0 (_WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--Me_ea_18005D5A0.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::Streaming::Miracast::MiracastReceiverStatus_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Media::Streaming::Miracast::MiracastReceiverStatus_____ptr64____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::Streaming::Miracast::MiracastReceiverStatus_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Media::Streaming::Miracast::MiracastReceiverStatus_____ptr64____::_2_::FTMEventDelegate_(
        _QWORD *a1)
{
  void *v2; // rax
  signed int v3; // ebx
  __int64 v4; // rax
  _QWORD *v5; // rdi
  HANDLE Event; // rax
  signed int LastError; // eax
  void *v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v2;
  if ( v2 )
  {
    v4 = WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::Streaming::Miracast::MiracastReceiverStatus_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Media::Streaming::Miracast::MiracastReceiverStatus_____ptr64____::_2_::FTMEventDelegate::FTMEventDelegate(v2);
    v9 = 0LL;
    v10 = v4;
    v5 = (_QWORD *)v4;
    Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    v5[7] = Event;
    if ( Event )
    {
      v3 = 0;
    }
    else
    {
      LastError = GetLastError();
      v3 = LastError;
      if ( LastError > 0 )
        v3 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v3 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v5 + 8LL))(v5);
      v3 = 0;
      *a1 = v5;
    }
    Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64__Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64____::_2_::FTMEventDelegate_::InternalRelease(&v10);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator__wil::details::WaitForCompletion_Windows::Foundation::IAsyncAction_____ptr64__::_2_::CompletionDelegate_::_MakeAllocator__wil::details::WaitForCompletion_Windows::Foundation::IAsyncAction_____ptr64__::_2_::CompletionDelegate_(&v9);
  return (unsigned int)v3;
}
