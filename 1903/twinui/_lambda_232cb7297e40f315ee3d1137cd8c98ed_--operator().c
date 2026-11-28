/*
 * XREFs of _lambda_232cb7297e40f315ee3d1137cd8c98ed_::operator() @ 0x18023F86C
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Feedback::StringFeedbackItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Feedback::StringFeedbackItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Feedback::StringFeedbackItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Internal::Feedback::StringFeedbackItem___0_1_0____XWinRT::IntVersionTag_::Do__lambda_232cb7297e40f315ee3d1137cd8c98ed___lambda_24301a014924c109b4f7e1d88e68b02b___ @ 0x18023DD7C (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_18023DD7C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_232cb7297e40f315ee3d1137cd8c98ed_::operator()(
        Windows::Foundation::Collections::IIterator<Windows::Internal::Feedback::StringFeedbackItem *> ****a1)
{
  Windows::Foundation::Collections::IIterator<Windows::Internal::Feedback::StringFeedbackItem *> **v2; // rdi
  Windows::Foundation::Collections::IIterator<Windows::Internal::Feedback::StringFeedbackItem *>_vtbl *v3; // rbx
  int v4; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterable<Windows::Internal::Feedback::StringFeedbackItem *> > spIterable; // [rsp+40h] [rbp+8h] BYREF

  spIterable.ptr_ = 0LL;
  v2 = (*a1)[9];
  v3 = (*v2)->__vftable;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spIterable);
  v4 = ((__int64 (__fastcall *)(Windows::Foundation::Collections::IIterator<Windows::Internal::Feedback::StringFeedbackItem *> **, GUID *, Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterable<Windows::Internal::Feedback::StringFeedbackItem *> > *))v3)(
         v2,
         &GUID_8289b7f9_6139_5ba9_8482_4b8bff8a856c,
         &spIterable);
  if ( v4 >= 0 )
    v4 = spIterable.ptr_->First(spIterable.ptr_, *a1[1]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spIterable);
  return (unsigned int)v4;
}
