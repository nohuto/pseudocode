/*
 * XREFs of Microsoft::WRL::Details::MakeAndInitialize__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::AssignedAccess::AssignedAccessType_____::_2_::CompletionDelegate__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::AssignedAccess::AssignedAccessType_____::_2_::CompletionDelegate_ @ 0x180147CCC
 * Callers:
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@W4AssignedAccessType@AssignedAccess@Internal@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@W4AssignedAccessType@AssignedAccess@Internal@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x180147E6C (--$WaitForCompletion@PEAU-$IAsyncOperation@W4AssignedAccessType@AssignedAccess@Internal@Windows@.c)
 * Callees:
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______::_2_::FTMEventDelegate_::InternalRelease @ 0x180049224 (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_W.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::AssignedAccess::AssignedAccessType_____::_2_::CompletionDelegate::CompletionDelegate @ 0x1801480CC (_wil--details--WaitForCompletion_Windows--Foundation--IAsyncOperation_enum_Windows--Internal--As.c)
 *     _wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_bool_____::_2_::CompletionDelegate::RuntimeClassInitialize @ 0x180148D5C (_wil--details--WaitForCompletion_Windows--Foundation--IAsyncOperation_bool_____--_2_ea_180148D5C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::AssignedAccess::AssignedAccessType_____::_2_::CompletionDelegate__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::AssignedAccess::AssignedAccessType_____::_2_::CompletionDelegate_(
        wil::details::WaitForCompletion::__l2::CompletionDelegate **result)
{
  void *v2; // rax
  int v3; // edi
  wil::details::WaitForCompletion::__l2::CompletionDelegate *v4; // rbx
  Microsoft::WRL::ComPtr<`wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<enum Windows::Internal::AssignedAccess::AssignedAccessType> *>'::`2'::CompletionDelegate> object; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<`wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<enum Windows::Internal::AssignedAccess::AssignedAccessType> *>'::`2'::CompletionDelegate> allocator; // [rsp+48h] [rbp+10h]

  *result = 0LL;
  v2 = operator new(0x40uLL, &std::nothrow);
  if ( v2 )
  {
    v4 = (wil::details::WaitForCompletion::__l2::CompletionDelegate *)wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::AssignedAccess::AssignedAccessType_____::_2_::CompletionDelegate::CompletionDelegate(v2);
    object.ptr_ = v4;
    allocator.buffer_ = 0LL;
    v3 = wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_bool_____::_2_::CompletionDelegate::RuntimeClassInitialize();
    if ( v3 >= 0 )
    {
      if ( v4 )
        (*(void (__fastcall **)(wil::details::WaitForCompletion::__l2::CompletionDelegate *))&v4->gap0[8])(v4);
      *result = v4;
      v3 = 0;
    }
    Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______::_2_::FTMEventDelegate_::InternalRelease((__int64 *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
