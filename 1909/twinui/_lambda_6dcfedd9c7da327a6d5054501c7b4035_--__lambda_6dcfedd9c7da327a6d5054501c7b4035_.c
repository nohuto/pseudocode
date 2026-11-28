/*
 * XREFs of _lambda_6dcfedd9c7da327a6d5054501c7b4035_::__lambda_6dcfedd9c7da327a6d5054501c7b4035_ @ 0x180234864
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6dcfedd9c7da327a6d5054501c7b4035___::_scalar_deleting_destructor_ @ 0x180234DF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6dcfedd9c7da327a6d5054501c7b4035___--_scala.c)
 *     ?_NotifyCaptureProcessed@StringFeedbackEngineInternal@@AEAAXV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x180236504 (-_NotifyCaptureProcessed@StringFeedbackEngineInternal@@AEAAXV-$ComPtr@UIStringFeedbackItem@Feedb.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18008C210 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801113D8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_6dcfedd9c7da327a6d5054501c7b4035_::__lambda_6dcfedd9c7da327a6d5054501c7b4035_(__int64 *a1)
{
  __int64 v2; // rbx
  void *v3; // rdx
  const char *v4; // r9
  int v5; // eax
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  v2 = *a1;
  if ( v2 )
  {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(v2 + 104));
    v5 = *(_DWORD *)(v2 + 152);
    if ( !v5 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x239,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
        v4);
    v6 = v5 - 1;
    *(_DWORD *)(v2 + 152) = v6;
    if ( !v6 )
      wil::details::SetEvent(*(wil::details **)(v2 + 32), v3);
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(v2 + 104));
  }
}
