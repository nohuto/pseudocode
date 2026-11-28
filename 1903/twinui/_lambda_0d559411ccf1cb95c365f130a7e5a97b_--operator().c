/*
 * XREFs of _lambda_0d559411ccf1cb95c365f130a7e5a97b_::operator() @ 0x18024D360
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_0d559411ccf1cb95c365f130a7e5a97b___lambda_920d1397ad79fca3ae16b77946486e78___ @ 0x180248990 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_180248990.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_0d559411ccf1cb95c365f130a7e5a97b_::operator()(__int64 *a1)
{
  __int64 v2; // rbx
  int v3; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterable<HSTRING__ *> > spIterable; // [rsp+40h] [rbp+8h] BYREF

  spIterable.ptr_ = 0LL;
  v2 = *a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spIterable);
  v3 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterable<HSTRING__ *> > *))(v2 + 72))(
         *(_QWORD *)(v2 + 72),
         &GUID_e2fcc7c1_3bfc_5a0b_b2b0_72e769d1cb7e,
         &spIterable);
  if ( v3 >= 0 )
    v3 = spIterable.ptr_->First(spIterable.ptr_, *(Windows::Foundation::Collections::IIterator<HSTRING__ *> ***)a1[1]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spIterable);
  return (unsigned int)v3;
}
