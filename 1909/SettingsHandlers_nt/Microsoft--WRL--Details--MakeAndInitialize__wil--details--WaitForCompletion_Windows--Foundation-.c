/*
 * XREFs of Microsoft::WRL::Details::MakeAndInitialize__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Internal::Graphics::Display::DisplayEnhancementManagement::DisplayEnhancementManagement_______::_2_::CompletionDelegate__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Internal::Graphics::Display::DisplayEnhancementManagement::DisplayEnhancementManagement_______::_2_::CompletionDelegate_ @ 0x18002E89C
 * Callers:
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVDisplayEnhancementManagement@1Display@Graphics@Internal@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVDisplayEnhancementManagement@1Display@Graphics@Internal@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x1800300F4 (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAVDisplayEnhancementManagement@1Display@Graphics@In.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Internal::Graphics::Display::DisplayEnhancementManagement::DisplayEnhancementManagement_______::_2_::CompletionDelegate::CompletionDelegate @ 0x180032B9C (_wil--details--WaitForCompletion_Windows--Foundation--IAsyncOperation_Windows--Internal--Graphic.c)
 *     Microsoft::WRL::Details::MakeAllocator__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::Miracast::MiracastReceiverStatus____Windows::Foundation::IAsyncOperation_Windows::Media::Miracast::MiracastReceiverStatus______::_2_::FTMEventDelegate_::_MakeAllocator__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::Miracast::MiracastReceiverStatus____Windows::Foundation::IAsyncOperation_Windows::Media::Miracast::MiracastReceiverStatus______::_2_::FTMEventDelegate_ @ 0x180032E10 (Microsoft--WRL--Details--MakeAllocator__WaitForCompletion_Windows--Foundation--IAsyncOperationCo.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_______Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_________::_2_::FTMEventDelegate_::InternalRelease @ 0x18003534C (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_W.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180037620 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Internal::Graphics::Display::DisplayEnhancementManagement::DisplayEnhancementManagement_______::_2_::CompletionDelegate__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Internal::Graphics::Display::DisplayEnhancementManagement::DisplayEnhancementManagement_______::_2_::CompletionDelegate_(
        __int64 *a1)
{
  void *v2; // rax
  unsigned int v3; // ebx
  __int64 v4; // rax
  __int64 v5; // rdi
  int v6; // eax
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v2;
  if ( v2 )
  {
    v4 = wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Internal::Graphics::Display::DisplayEnhancementManagement::DisplayEnhancementManagement_______::_2_::CompletionDelegate::CompletionDelegate(v2);
    v10 = 0LL;
    v11 = v4;
    v5 = v4;
    v6 = wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
           v4 + 56,
           0LL,
           0LL);
    v3 = v6;
    if ( v6 >= 0 )
    {
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      *a1 = v5;
      v3 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x55B,
        (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
        (const char *)(unsigned int)v6,
        v8);
    }
    Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_______Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_________::_2_::FTMEventDelegate_::InternalRelease(&v11);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::Miracast::MiracastReceiverStatus____Windows::Foundation::IAsyncOperation_Windows::Media::Miracast::MiracastReceiverStatus______::_2_::FTMEventDelegate_::_MakeAllocator__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::Miracast::MiracastReceiverStatus____Windows::Foundation::IAsyncOperation_Windows::Media::Miracast::MiracastReceiverStatus______::_2_::FTMEventDelegate_(&v10);
  return v3;
}
