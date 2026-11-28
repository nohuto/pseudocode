/*
 * XREFs of _lambda_c37e14f66dfa72306caf0e235bc46cad_::operator() @ 0x1802ADF10
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem_____ptr64_0_1_0____XWinRT::IntVersionTag_::Do__lambda_c37e14f66dfa72306caf0e235bc46cad___lambda_a02e88e531bab413428363fbe00a0001___ @ 0x1802AD0F0 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_1802AD0F0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_c37e14f66dfa72306caf0e235bc46cad_::operator()(__int64 *a1)
{
  __int64 v2; // rbx
  int v3; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterable<Windows::UI::StartScreen::JumpListItem *> > spIterable; // [rsp+40h] [rbp+8h] BYREF

  spIterable.ptr_ = 0LL;
  v2 = *a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spIterable);
  v3 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterable<Windows::UI::StartScreen::JumpListItem *> > *))(v2 + 80))(
         *(_QWORD *)(v2 + 80),
         &GUID_130a7274_1afb_5c10_abea_61d81692a496,
         &spIterable);
  if ( v3 >= 0 )
    v3 = spIterable.ptr_->First(
           spIterable.ptr_,
           *(Windows::Foundation::Collections::IIterator<Windows::UI::StartScreen::JumpListItem *> ***)a1[1]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spIterable);
  return (unsigned int)v3;
}
