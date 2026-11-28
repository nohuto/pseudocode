/*
 * XREFs of ?_MouseHook@StringFeedbackEngineInternal@Feedback@Internal@Windows@@CA_JH_K_J@Z @ 0x18021F010
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180092A90 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800EEDB8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8e077cd3dfc4d609b587e74dc694c4b8___ @ 0x18021AF5C (Windows--Internal--ComTaskPool--QueueTask__lambda_8e077cd3dfc4d609b587e74dc694c4b8___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d2c9321b82a99ef8f65fad767dc5e1cc___ @ 0x18021B0BC (Windows--Internal--ComTaskPool--QueueTask__lambda_d2c9321b82a99ef8f65fad767dc5e1cc___.c)
 *     ?_TrackPendingCallback@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVStringFeedbackEngineInternal@Feedback@Internal@Windows@@P6AXPEAV1234@@Z$1?ReleasePendingCallback@234@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV1234@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x18021FB14 (-_TrackPendingCallback@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAA-AV-$unique_a.c)
 */

// Hidden C++ exception states: #wind=7
LRESULT __fastcall Windows::Internal::Feedback::StringFeedbackEngineInternal::_MouseHook(
        int a1,
        WPARAM a2,
        __int64 *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  const char *v8; // r9
  __int64 v9; // rbx
  __int64 v10; // rcx
  int v11; // edi
  __int64 v12; // rbx
  void *v13; // rdx
  const char *v14; // r9
  int v15; // eax
  int v16; // eax
  DWORD TickCount; // eax
  __int64 v19; // rbx
  __int64 v20; // rcx
  int v21; // edi
  __int64 v22; // rbx
  void *v23; // rdx
  const char *v24; // r9
  int v25; // eax
  int v26; // eax
  __int64 v27; // [rsp+28h] [rbp-18h] BYREF
  __int64 v28; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v30; // [rsp+88h] [rbp+48h] BYREF

  v6 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  v7 = *(_QWORD *)(v6 + 24);
  if ( !v7 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      562LL,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      (const char *)(unsigned int)tls_index);
  if ( GetCurrentThreadId() != *(_DWORD *)(v7 + 88) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      563LL,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v8);
  if ( *(_DWORD *)(*(_QWORD *)(v6 + 24) + 92LL) != 1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      564LL,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v8);
  if ( a1 >= 0 )
  {
    if ( a2 == 512 )
    {
      TickCount = GetTickCount();
      if ( TickCount - *(_DWORD *)(v6 + 8) > 0x32 )
      {
        *(_DWORD *)(v6 + 8) = TickCount;
        v19 = *a3;
        Windows::Internal::Feedback::StringFeedbackEngineInternal::_TrackPendingCallback(*(_QWORD *)(v6 + 24), &v30);
        v27 = v30;
        v28 = v19;
        v21 = Windows::Internal::ComTaskPool::QueueTask__lambda_d2c9321b82a99ef8f65fad767dc5e1cc___(
                v20,
                0x102u,
                *(_DWORD *)(*(_QWORD *)(v6 + 24) + 24LL),
                &v27);
        v22 = v27;
        if ( v27 )
        {
          EnterCriticalSection(*(LPCRITICAL_SECTION *)(v27 + 72));
          v25 = *(_DWORD *)(v22 + 128);
          if ( !v25 )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              543LL,
              (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
              v24);
          v26 = v25 - 1;
          *(_DWORD *)(v22 + 128) = v26;
          if ( !v26 )
            wil::details::SetEvent(*(wil::details **)(v22 + 64), v23);
          LeaveCriticalSection(*(LPCRITICAL_SECTION *)(v22 + 72));
        }
        if ( v21 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x258,
            (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
            (const char *)(unsigned int)v21);
      }
    }
    else if ( a2 == 513 )
    {
      if ( GetKeyState(16) >= 0 )
        return 1LL;
    }
    else if ( a2 == 514 && GetKeyState(16) >= 0 )
    {
      v9 = *a3;
      Windows::Internal::Feedback::StringFeedbackEngineInternal::_TrackPendingCallback(*(_QWORD *)(v6 + 24), &v30);
      v27 = v30;
      v28 = v9;
      v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_8e077cd3dfc4d609b587e74dc694c4b8___(
              v10,
              0x102u,
              *(_DWORD *)(*(_QWORD *)(v6 + 24) + 28LL),
              &v27);
      v12 = v27;
      if ( v27 )
      {
        EnterCriticalSection(*(LPCRITICAL_SECTION *)(v27 + 72));
        v15 = *(_DWORD *)(v12 + 128);
        if ( !v15 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            543LL,
            (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
            v14);
        v16 = v15 - 1;
        *(_DWORD *)(v12 + 128) = v16;
        if ( !v16 )
          wil::details::SetEvent(*(wil::details **)(v12 + 64), v13);
        LeaveCriticalSection(*(LPCRITICAL_SECTION *)(v12 + 72));
      }
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x26E,
          (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
          (const char *)(unsigned int)v11);
      return 1LL;
    }
  }
  return CallNextHookEx(0LL, a1, a2, (LPARAM)a3);
}
