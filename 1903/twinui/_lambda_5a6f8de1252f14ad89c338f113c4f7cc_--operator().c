/*
 * XREFs of _lambda_5a6f8de1252f14ad89c338f113c4f7cc_::operator() @ 0x18024D468
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_int_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_int__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_int__Windows::Foundation::Collections::Internal::VectorOptions_int_0_1_0____XWinRT::IntVersionTag_::Do__lambda_5a6f8de1252f14ad89c338f113c4f7cc___lambda_3d7b58ff6f06d62588ef32585ee0be74___ @ 0x180248B00 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vector_int_Windo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_5a6f8de1252f14ad89c338f113c4f7cc_::operator()(__int64 *a1)
{
  __int64 v2; // rbx
  int v3; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterable<int> > spIterable; // [rsp+40h] [rbp+8h] BYREF

  spIterable.ptr_ = 0LL;
  v2 = *a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spIterable);
  v3 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterable<int> > *))(v2 + 72))(
         *(_QWORD *)(v2 + 72),
         &GUID_81a643fb_f51c_5565_83c4_f96425777b66,
         &spIterable);
  if ( v3 >= 0 )
    v3 = spIterable.ptr_->First(spIterable.ptr_, *(Windows::Foundation::Collections::IIterator<int> ***)a1[1]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spIterable);
  return (unsigned int)v3;
}
