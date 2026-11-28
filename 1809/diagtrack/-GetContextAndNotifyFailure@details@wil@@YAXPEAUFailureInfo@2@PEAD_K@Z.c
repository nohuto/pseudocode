/*
 * XREFs of ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x1800047D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x180002AB0 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z @ 0x18003AA58 (-GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@.c)
 *     ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z @ 0x18003CE50 (-SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z.c)
 */

void __fastcall wil::details::GetContextAndNotifyFailure(wil::details *this, struct wil::FailureInfo *a2, char *a3)
{
  char v3; // bp
  __int64 v4; // rbx
  unsigned __int64 CurrentThreadId; // r8
  __int64 v9; // rbx
  DWORD v10; // eax
  wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details::ThreadFailureCallbackHolder *v12; // rbx
  char v13; // al

  *(_BYTE *)a2 = 0;
  v3 = 0;
  v4 = wil::details::g_pThreadFailureCallbacks;
  if ( wil::details::g_pThreadFailureCallbacks
    && (CurrentThreadId = GetCurrentThreadId(), (v9 = *(_QWORD *)(v4 + 8 * (CurrentThreadId % 0xA))) != 0) )
  {
    while ( *(_DWORD *)(v9 + 8) != (_DWORD)CurrentThreadId )
    {
      v9 = *(_QWORD *)(v9 + 16);
      if ( !v9 )
        goto LABEL_3;
    }
  }
  else
  {
LABEL_3:
    v9 = 0LL;
  }
  if ( v9 && *(_QWORD *)v9 )
  {
    *(_BYTE *)a2 = 0;
    if ( wil::details::ThreadFailureCallbackHolder::GetThreadContext(
           this,
           *(struct wil::details::ThreadFailureCallbackHolder **)v9,
           (char *)a2,
           (unsigned __int64)a3) )
    {
      *((_QWORD *)this + 8) = a2;
    }
    v12 = *(struct wil::details::ThreadFailureCallbackHolder **)v9;
    do
    {
      v13 = (***((__int64 (__fastcall ****)(_QWORD, wil::details *))v12 + 1))(*((_QWORD *)v12 + 1), this);
      v12 = (struct wil::details::ThreadFailureCallbackHolder *)*((_QWORD *)v12 + 2);
      v3 |= v13;
    }
    while ( v12 );
  }
  if ( wil::details::g_pfnTelemetryCallback )
    wil::details::g_pfnTelemetryCallback(v3, this);
  v10 = GetCurrentThreadId();
  if ( `wil::SetLastError'::`2'::lastThread != v10 )
  {
    if ( _InterlockedIncrement(&`wil::SetLastError'::`5'::depth) < 4 )
    {
      `wil::SetLastError'::`2'::lastThread = v10;
      ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(0LL);
      if ( ThreadLocalDataCache )
        wil::details_abi::ThreadLocalData::SetLastError(ThreadLocalDataCache, this);
      `wil::SetLastError'::`2'::lastThread = 0;
    }
    _InterlockedDecrement(&`wil::SetLastError'::`5'::depth);
  }
}
