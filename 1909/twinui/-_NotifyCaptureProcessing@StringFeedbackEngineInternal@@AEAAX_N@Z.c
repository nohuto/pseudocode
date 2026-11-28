/*
 * XREFs of ?_NotifyCaptureProcessing@StringFeedbackEngineInternal@@AEAAX_N@Z @ 0x18023663C
 * Callers:
 *     wil::details::lambda_call__lambda_04c11b4d45cf46ce643899f216489837___::_lambda_call__lambda_04c11b4d45cf46ce643899f216489837___ @ 0x180234948 (wil--details--lambda_call__lambda_04c11b4d45cf46ce643899f216489837___--_lambda_call__lambda_04c1.c)
 *     ?_ProcessClickEvent@StringFeedbackEngineInternal@@AEAAXAEBUtagPOINT@@@Z @ 0x1802367B8 (-_ProcessClickEvent@StringFeedbackEngineInternal@@AEAAXAEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18008C210 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801113D8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$As@UIStringFeedbackEngine@Feedback@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStringFeedbackEngine@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180233910 (--$As@UIStringFeedbackEngine@Feedback@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2fa50ddb57f5c91120b59af484a5a996___ @ 0x180233FCC (Windows--Internal--ComTaskPool--QueueTask__lambda_2fa50ddb57f5c91120b59af484a5a996___.c)
 *     ?_TrackPendingCallback@StringFeedbackEngineInternal@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVStringFeedbackEngineInternal@@P6AXPEAV1@@Z$1?ReleasePendingCallback@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV1@PEAV1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180236FD4 (-_TrackPendingCallback@StringFeedbackEngineInternal@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall StringFeedbackEngineInternal::_NotifyCaptureProcessing(StringFeedbackEngineInternal *this, char a2)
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
  __int64 v13; // rbx
  void *v14; // rdx
  const char *v15; // r9
  int v16; // eax
  int v17; // eax
  __int64 v18; // [rsp+28h] [rbp-18h] BYREF
  struct IInspectable *v19; // [rsp+30h] [rbp-10h] BYREF
  char v20; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  struct IInspectable *v22; // [rsp+50h] [rbp+10h] BYREF
  __int64 v23; // [rsp+60h] [rbp+20h] BYREF

  v22 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<Windows::Internal::Feedback::IStringFeedbackEngine>(
              (StringFeedbackEngineInternal *)((char *)this + 24),
              &v22) >= 0 )
  {
    v4 = (__int64 *)StringFeedbackEngineInternal::_TrackPendingCallback(this, &v23);
    v18 = *v4;
    *v4 = 0LL;
    v19 = v22;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v19);
    v20 = a2;
    v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_2fa50ddb57f5c91120b59af484a5a996___(
           v6,
           v5,
           *((_DWORD *)this + 12),
           (__int64)&v18);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x202,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
        (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    v8 = v18;
    if ( v18 )
    {
      EnterCriticalSection(*(LPCRITICAL_SECTION *)(v18 + 104));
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
    v13 = v23;
    if ( v23 )
    {
      EnterCriticalSection(*(LPCRITICAL_SECTION *)(v23 + 104));
      v16 = *(_DWORD *)(v13 + 152);
      if ( !v16 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x239,
          (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
          v15);
      v17 = v16 - 1;
      *(_DWORD *)(v13 + 152) = v17;
      if ( !v17 )
        wil::details::SetEvent(*(wil::details **)(v13 + 32), v14);
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(v13 + 104));
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
}
