/*
 * XREFs of _lambda_6dd2b6fdb499434998b320e7c83ce428_::operator() @ 0x1801A29E0
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::IStorageItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::Storage::IStorageItem_____ptr64_0_1_0____XWinRT::IntVersionTag_::Do__lambda_6dd2b6fdb499434998b320e7c83ce428___lambda_fce05403898d5615aabdae4b57ae7296___ @ 0x18019C828 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vector_Windows--.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_6dd2b6fdb499434998b320e7c83ce428_::operator()(__int64 *a1)
{
  __int64 v2; // rbx
  int v3; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *> > spIterable; // [rsp+40h] [rbp+8h] BYREF

  spIterable.ptr_ = 0LL;
  v2 = *a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spIterable);
  v3 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *> > *))(v2 + 80))(
         *(_QWORD *)(v2 + 80),
         &GUID_bb8b8418_65d1_544b_b083_6d172f568c73,
         &spIterable);
  if ( v3 >= 0 )
    v3 = spIterable.ptr_->First(
           spIterable.ptr_,
           *(Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageItem *> ***)a1[1]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spIterable);
  return (unsigned int)v3;
}
