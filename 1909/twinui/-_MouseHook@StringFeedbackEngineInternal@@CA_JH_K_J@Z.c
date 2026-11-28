/*
 * XREFs of ?_MouseHook@StringFeedbackEngineInternal@@CA_JH_K_J@Z @ 0x180236200
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18008C210 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801113D8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e85be996dbcbc6d20a9858d846a4d573___ @ 0x1802340E4 (Windows--Internal--ComTaskPool--QueueTask__lambda_e85be996dbcbc6d20a9858d846a4d573___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_fbd02fcca0fe2d5388acff310e286d95___ @ 0x1802341A4 (Windows--Internal--ComTaskPool--QueueTask__lambda_fbd02fcca0fe2d5388acff310e286d95___.c)
 *     ?_ShouldIgnoreClick@StringFeedbackEngineInternal@@AEBA_NAEBUtagPOINT@@@Z @ 0x180236C90 (-_ShouldIgnoreClick@StringFeedbackEngineInternal@@AEBA_NAEBUtagPOINT@@@Z.c)
 *     ?_TrackPendingCallback@StringFeedbackEngineInternal@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVStringFeedbackEngineInternal@@P6AXPEAV1@@Z$1?ReleasePendingCallback@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV1@PEAV1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180236FD4 (-_TrackPendingCallback@StringFeedbackEngineInternal@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$.c)
 */

// Hidden C++ exception states: #wind=7
LRESULT __fastcall StringFeedbackEngineInternal::_MouseHook(int nCode, WPARAM wParam, struct tagPOINT *lParam)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  const char *v8; // r9
  StringFeedbackEngineInternal *v9; // rcx
  struct tagPOINT v10; // rbx
  int v11; // eax
  struct tagPOINT v12; // rbx
  void *v13; // rdx
  const char *v14; // r9
  int v15; // eax
  int v16; // eax
  bool ShouldIgnoreClick; // al
  DWORD TickCount; // esi
  struct tagPOINT v20; // rbx
  int v21; // eax
  struct tagPOINT v22; // rbx
  void *v23; // rdx
  const char *v24; // r9
  int v25; // eax
  int v26; // eax
  struct tagPOINT v27; // [rsp+28h] [rbp-18h] BYREF
  struct tagPOINT v28; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  struct tagPOINT v30; // [rsp+88h] [rbp+48h] BYREF

  v6 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  v7 = *(_QWORD *)(v6 + 32);
  if ( !v7 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x25F,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      (const char *)(unsigned int)tls_index);
  if ( GetCurrentThreadId() != *(_DWORD *)(v7 + 120) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x260,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v8);
  v9 = *(StringFeedbackEngineInternal **)(v6 + 32);
  if ( *((_DWORD *)v9 + 31) != 1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x261,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v8);
  if ( nCode >= 0 )
  {
    if ( wParam == 512 )
    {
      TickCount = GetTickCount();
      if ( TickCount - *(_DWORD *)(v6 + 24) > 0x32 )
      {
        v20 = *lParam;
        StringFeedbackEngineInternal::_TrackPendingCallback(*(_QWORD *)(v6 + 32), &v30);
        v27 = v30;
        v28 = v20;
        v21 = Windows::Internal::ComTaskPool::QueueTask__lambda_fbd02fcca0fe2d5388acff310e286d95___(
                *(_QWORD *)&v30,
                0x102u,
                *(_DWORD *)(*(_QWORD *)(v6 + 32) + 40LL),
                &v27);
        if ( v21 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2A0,
            (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
            (const char *)(unsigned int)v21);
        v22 = v27;
        if ( v27 )
        {
          EnterCriticalSection(*(LPCRITICAL_SECTION *)(*(_QWORD *)&v27 + 104LL));
          v25 = *(_DWORD *)(*(_QWORD *)&v22 + 152LL);
          if ( !v25 )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x239,
              (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
              v24);
          v26 = v25 - 1;
          *(_DWORD *)(*(_QWORD *)&v22 + 152LL) = v26;
          if ( !v26 )
            wil::details::SetEvent(*(wil::details **)(*(_QWORD *)&v22 + 32LL), v23);
          LeaveCriticalSection(*(LPCRITICAL_SECTION *)(*(_QWORD *)&v22 + 104LL));
        }
        *(_DWORD *)(v6 + 24) = TickCount;
      }
    }
    else if ( wParam == 513 )
    {
      v30 = *lParam;
      ShouldIgnoreClick = StringFeedbackEngineInternal::_ShouldIgnoreClick(v9, &v30);
      *(_BYTE *)(v6 + 8) = !ShouldIgnoreClick;
      if ( !ShouldIgnoreClick )
        return 1LL;
    }
    else if ( wParam == 514 && *(_BYTE *)(v6 + 8) )
    {
      v10 = *lParam;
      StringFeedbackEngineInternal::_TrackPendingCallback(v9, &v30);
      v27 = v30;
      v28 = v10;
      v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_e85be996dbcbc6d20a9858d846a4d573___(
              32LL,
              0x102u,
              *(_DWORD *)(*(_QWORD *)(v6 + 32) + 44LL),
              &v27);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x287,
          (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
          (const char *)(unsigned int)v11);
      v12 = v27;
      if ( v27 )
      {
        EnterCriticalSection(*(LPCRITICAL_SECTION *)(*(_QWORD *)&v27 + 104LL));
        v15 = *(_DWORD *)(*(_QWORD *)&v12 + 152LL);
        if ( !v15 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x239,
            (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
            v14);
        v16 = v15 - 1;
        *(_DWORD *)(*(_QWORD *)&v12 + 152LL) = v16;
        if ( !v16 )
          wil::details::SetEvent(*(wil::details **)(*(_QWORD *)&v12 + 32LL), v13);
        LeaveCriticalSection(*(LPCRITICAL_SECTION *)(*(_QWORD *)&v12 + 104LL));
      }
      *(_BYTE *)(v6 + 8) = 0;
      return 1LL;
    }
  }
  return CallNextHookEx(0LL, nCode, wParam, (LPARAM)lParam);
}
