/*
 * XREFs of _lambda_6dcfedd9c7da327a6d5054501c7b4035_::__lambda_6dcfedd9c7da327a6d5054501c7b4035_ @ 0x180235BD4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6dcfedd9c7da327a6d5054501c7b4035___::_scalar_deleting_destructor_ @ 0x180236160 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6dcfedd9c7da327a6d5054501c7b4035___--_scala.c)
 *     ?_NotifyCaptureProcessed@StringFeedbackEngineInternal@@AEAAXV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x180237874 (-_NotifyCaptureProcessed@StringFeedbackEngineInternal@@AEAAXV-$ComPtr@UIStringFeedbackItem@Feedb.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180048600 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_6dcfedd9c7da327a6d5054501c7b4035_::__lambda_6dcfedd9c7da327a6d5054501c7b4035_(
        Microsoft::WRL::ComPtr<IImmersiveWindowManager> *a1)
{
  IImmersiveWindowManager *ptr; // rbx
  int v3; // eax
  int v4; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  ptr = a1->ptr_;
  if ( ptr )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)ptr[13].__vftable);
    v3 = (int)ptr[19].__vftable;
    if ( !v3 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        0x239u,
        "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp");
    v4 = v3 - 1;
    LODWORD(ptr[19].__vftable) = v4;
    if ( !v4 )
      wil::details::SetEvent(ptr[4].__vftable);
    LeaveCriticalSection((LPCRITICAL_SECTION)ptr[13].__vftable);
  }
}
