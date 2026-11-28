/*
 * XREFs of _lambda_65eea24dc098aaec29240036565fec95_::operator() @ 0x18023F90C
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Feedback::ResourceMapperResult___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Feedback::ResourceMapperResult____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Feedback::ResourceMapperResult____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Internal::Feedback::ResourceMapperResult___0_1_0____XWinRT::IntVersionTag_::Do__lambda_65eea24dc098aaec29240036565fec95___lambda_b8d8a31dc658c0977d7e96112ad750aa___ @ 0x18023DF08 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_18023DF08.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_65eea24dc098aaec29240036565fec95_::operator()(
        Windows::Foundation::Collections::IIterator<Windows::Internal::Feedback::ResourceMapperResult *> ****a1)
{
  Windows::Foundation::Collections::IIterator<Windows::Internal::Feedback::ResourceMapperResult *> **v2; // rdi
  Windows::Foundation::Collections::IIterator<Windows::Internal::Feedback::ResourceMapperResult *>_vtbl *v3; // rbx
  int v4; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterable<Windows::Internal::Feedback::ResourceMapperResult *> > spIterable; // [rsp+40h] [rbp+8h] BYREF

  spIterable.ptr_ = 0LL;
  v2 = (*a1)[9];
  v3 = (*v2)->__vftable;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spIterable);
  v4 = ((__int64 (__fastcall *)(Windows::Foundation::Collections::IIterator<Windows::Internal::Feedback::ResourceMapperResult *> **, GUID *, Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterable<Windows::Internal::Feedback::ResourceMapperResult *> > *))v3)(
         v2,
         &GUID_1f2b1289_67ca_5e25_812b_caf69625bec0,
         &spIterable);
  if ( v4 >= 0 )
    v4 = spIterable.ptr_->First(spIterable.ptr_, *a1[1]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spIterable);
  return (unsigned int)v4;
}
