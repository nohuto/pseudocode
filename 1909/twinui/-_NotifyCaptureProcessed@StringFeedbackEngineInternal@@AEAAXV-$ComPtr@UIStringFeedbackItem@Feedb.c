/*
 * XREFs of ?_NotifyCaptureProcessed@StringFeedbackEngineInternal@@AEAAXV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x180236504
 * Callers:
 *     ?_ProcessClickEvent@StringFeedbackEngineInternal@@AEAAXAEBUtagPOINT@@@Z @ 0x1802367B8 (-_ProcessClickEvent@StringFeedbackEngineInternal@@AEAAXAEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18008C210 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801113D8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$As@UIStringFeedbackEngine@Feedback@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStringFeedbackEngine@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180233910 (--$As@UIStringFeedbackEngine@Feedback@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6dcfedd9c7da327a6d5054501c7b4035___ @ 0x180234058 (Windows--Internal--ComTaskPool--QueueTask__lambda_6dcfedd9c7da327a6d5054501c7b4035___.c)
 *     _lambda_6dcfedd9c7da327a6d5054501c7b4035_::__lambda_6dcfedd9c7da327a6d5054501c7b4035_ @ 0x180234864 (_lambda_6dcfedd9c7da327a6d5054501c7b4035_--__lambda_6dcfedd9c7da327a6d5054501c7b4035_.c)
 *     ?_TrackPendingCallback@StringFeedbackEngineInternal@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVStringFeedbackEngineInternal@@P6AXPEAV1@@Z$1?ReleasePendingCallback@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV1@PEAV1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180236FD4 (-_TrackPendingCallback@StringFeedbackEngineInternal@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall StringFeedbackEngineInternal::_NotifyCaptureProcessed(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rbx
  void *v9; // rdx
  const char *v10; // r9
  int v11; // eax
  int v12; // eax
  __int64 v14; // [rsp+28h] [rbp-18h] BYREF
  struct IInspectable *v15; // [rsp+30h] [rbp-10h] BYREF
  __int64 v16; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  struct IInspectable *v18; // [rsp+50h] [rbp+10h] BYREF
  __int64 v19; // [rsp+60h] [rbp+20h] BYREF

  v18 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<Windows::Internal::Feedback::IStringFeedbackEngine>(
              (Microsoft::WRL::WeakRef *)(a1 + 24),
              &v18) >= 0 )
  {
    v4 = (__int64 *)StringFeedbackEngineInternal::_TrackPendingCallback(a1, &v19);
    v14 = *v4;
    *v4 = 0LL;
    v15 = v18;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v15);
    v16 = *a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v16);
    v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_6dcfedd9c7da327a6d5054501c7b4035___(
           v6,
           v5,
           *(_DWORD *)(a1 + 48),
           &v14);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x215,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
        (const char *)(unsigned int)v7);
    lambda_6dcfedd9c7da327a6d5054501c7b4035_::__lambda_6dcfedd9c7da327a6d5054501c7b4035_(&v14);
    v8 = v19;
    if ( v19 )
    {
      EnterCriticalSection(*(LPCRITICAL_SECTION *)(v19 + 104));
      v11 = *(_DWORD *)(v8 + 152);
      if ( !v11 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x239,
          (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
          v10);
      v12 = v11 - 1;
      *(_DWORD *)(v8 + 152) = v12;
      if ( !v12 )
        wil::details::SetEvent(*(wil::details **)(v8 + 32), v9);
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(v8 + 104));
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
}
