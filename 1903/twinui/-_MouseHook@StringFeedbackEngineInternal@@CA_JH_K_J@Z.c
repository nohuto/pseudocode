/*
 * XREFs of ?_MouseHook@StringFeedbackEngineInternal@@CA_JH_K_J@Z @ 0x180237570
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180048600 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e85be996dbcbc6d20a9858d846a4d573___ @ 0x180235454 (Windows--Internal--ComTaskPool--QueueTask__lambda_e85be996dbcbc6d20a9858d846a4d573___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_fbd02fcca0fe2d5388acff310e286d95___ @ 0x180235514 (Windows--Internal--ComTaskPool--QueueTask__lambda_fbd02fcca0fe2d5388acff310e286d95___.c)
 *     ?_ShouldIgnoreClick@StringFeedbackEngineInternal@@AEBA_NAEBUtagPOINT@@@Z @ 0x180238000 (-_ShouldIgnoreClick@StringFeedbackEngineInternal@@AEBA_NAEBUtagPOINT@@@Z.c)
 *     ?_TrackPendingCallback@StringFeedbackEngineInternal@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVStringFeedbackEngineInternal@@P6AXPEAV1@@Z$1?ReleasePendingCallback@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV1@PEAV1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180238344 (-_TrackPendingCallback@StringFeedbackEngineInternal@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$.c)
 */

// Hidden C++ exception states: #wind=7
LRESULT __fastcall StringFeedbackEngineInternal::_MouseHook(
        int code,
        WPARAM wParam,
        StringFeedbackEngineInternal **lParam)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rcx
  StringFeedbackEngineInternal *v9; // rbx
  HRESULT v10; // eax
  StringFeedbackEngineInternal *v11; // rbx
  unsigned int v12; // eax
  unsigned int v13; // eax
  bool ShouldIgnoreClick; // al
  DWORD TickCount; // esi
  StringFeedbackEngineInternal *v17; // rbx
  HRESULT v18; // eax
  StringFeedbackEngineInternal *m_ptr; // rbx
  unsigned int m_pendingCallbacks; // eax
  unsigned int v21; // eax
  StringFeedbackEngineInternal::_MouseHook::__l15::<lambda_e85be996dbcbc6d20a9858d846a4d573> apartment; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<StringFeedbackEngineInternal *,void (__cdecl*)(StringFeedbackEngineInternal *),&ReleasePendingCallback,wistd::integral_constant<unsigned __int64,0>,StringFeedbackEngineInternal *,StringFeedbackEngineInternal *,0,std::nullptr_t> > > callbackRef; // [rsp+88h] [rbp+48h] BYREF

  v6 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  v7 = *(_QWORD *)(v6 + 32);
  if ( !v7 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x25Fu,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp");
  if ( GetCurrentThreadId() != *(_DWORD *)(v7 + 120) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x260u,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp");
  v8 = *(_QWORD *)(v6 + 32);
  if ( *(_DWORD *)(v8 + 124) != 1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x261u,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp");
  if ( code >= 0 )
  {
    if ( wParam == 512 )
    {
      TickCount = GetTickCount();
      if ( TickCount - *(_DWORD *)(v6 + 24) > 0x32 )
      {
        v17 = *lParam;
        StringFeedbackEngineInternal::_TrackPendingCallback(*(StringFeedbackEngineInternal **)(v6 + 32), &callbackRef);
        apartment.callbackRef = callbackRef;
        apartment.coordinates = (tagPOINT)v17;
        v18 = Windows::Internal::ComTaskPool::QueueTask__lambda_fbd02fcca0fe2d5388acff310e286d95___(
                (Windows::Internal::TaskApartment)callbackRef.m_ptr,
                0x102u,
                *(_DWORD *)(*(_QWORD *)(v6 + 32) + 40LL),
                (StringFeedbackEngineInternal::_MouseHook::__l19::<lambda_fbd02fcca0fe2d5388acff310e286d95> *)&apartment);
        if ( v18 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x2A0u,
            "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
            v18);
        m_ptr = apartment.callbackRef.m_ptr;
        if ( apartment.callbackRef.m_ptr )
        {
          EnterCriticalSection(&apartment.callbackRef.m_ptr->m_captureStateLock._Mtx->cs);
          m_pendingCallbacks = m_ptr->m_pendingCallbacks;
          if ( !m_pendingCallbacks )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              0x239u,
              "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp");
          v21 = m_pendingCallbacks - 1;
          m_ptr->m_pendingCallbacks = v21;
          if ( !v21 )
            wil::details::SetEvent(m_ptr->m_callbacksFinished.m_ptr);
          LeaveCriticalSection(&m_ptr->m_captureStateLock._Mtx->cs);
        }
        *(_DWORD *)(v6 + 24) = TickCount;
      }
    }
    else if ( wParam == 513 )
    {
      callbackRef.m_ptr = *lParam;
      ShouldIgnoreClick = StringFeedbackEngineInternal::_ShouldIgnoreClick(
                            (StringFeedbackEngineInternal *)v8,
                            (const tagPOINT *)&callbackRef);
      *(_BYTE *)(v6 + 8) = !ShouldIgnoreClick;
      if ( !ShouldIgnoreClick )
        return 1LL;
    }
    else if ( wParam == 514 && *(_BYTE *)(v6 + 8) )
    {
      v9 = *lParam;
      StringFeedbackEngineInternal::_TrackPendingCallback((StringFeedbackEngineInternal *)v8, &callbackRef);
      apartment.callbackRef = callbackRef;
      apartment.coordinates = (tagPOINT)v9;
      v10 = Windows::Internal::ComTaskPool::QueueTask__lambda_e85be996dbcbc6d20a9858d846a4d573___(
              (Windows::Internal::TaskApartment)32,
              0x102u,
              *(_DWORD *)(*(_QWORD *)(v6 + 32) + 44LL),
              &apartment);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x287u,
          "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
          v10);
      v11 = apartment.callbackRef.m_ptr;
      if ( apartment.callbackRef.m_ptr )
      {
        EnterCriticalSection(&apartment.callbackRef.m_ptr->m_captureStateLock._Mtx->cs);
        v12 = v11->m_pendingCallbacks;
        if ( !v12 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            0x239u,
            "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp");
        v13 = v12 - 1;
        v11->m_pendingCallbacks = v13;
        if ( !v13 )
          wil::details::SetEvent(v11->m_callbacksFinished.m_ptr);
        LeaveCriticalSection(&v11->m_captureStateLock._Mtx->cs);
      }
      *(_BYTE *)(v6 + 8) = 0;
      return 1LL;
    }
  }
  return CallNextHookEx(0LL, code, wParam, (LPARAM)lParam);
}
