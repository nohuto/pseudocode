/*
 * XREFs of ?GetDesktopBrokerProcessHandle@ComponentUIPlugin@@UEAAJPEAPEAX@Z @ 0x18000D270
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021418 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ComponentUIPlugin::GetDesktopBrokerProcessHandle(ComponentUIPlugin *this, void **a2)
{
  __int64 v4; // rbx
  unsigned __int64 CurrentThreadId; // rsi
  unsigned __int64 v6; // rdi
  signed __int64 i; // rcx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rcx
  HANDLE ProcessHeap; // rax
  _DWORD *v14; // rax
  signed __int64 v15; // rax
  __int64 v16; // rdx
  HANDLE v17; // rax
  int v18; // [rsp+20h] [rbp-50h] BYREF
  const char *v19; // [rsp+28h] [rbp-48h]
  LPVOID lpMem; // [rsp+30h] [rbp-40h]
  char v21; // [rsp+38h] [rbp-38h]
  _QWORD v22[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v23; // [rsp+50h] [rbp-20h]
  DWORD v24; // [rsp+58h] [rbp-18h]
  int *v25; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  BOOL fPending; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v28; // [rsp+C0h] [rbp+50h] BYREF
  LPVOID Context; // [rsp+C8h] [rbp+58h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`CUITelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    Context = qword_18055B090;
    qword_18055B090[0] = &TabletModeControllerTelemetry::`vftable';
    qword_18055B0A8 = (struct _TlgProvider_t *)&`CUITelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055B090, qword_18055B0A8);
    InitOnceComplete(&`CUITelemetry::Instance'::`2'::wrapper, 0, qword_18055B090);
  }
  v4 = wil::details::g_pThreadFailureCallbacks;
  v19 = "ComponentUIPlugin::GetDesktopBrokerProcessHandle";
  v22[1] = Context;
  v25 = &v18;
  v21 = 0;
  v18 = 0;
  lpMem = 0LL;
  v22[0] = 0LL;
  v23 = 0LL;
  v24 = 0;
  if ( !wil::details::g_pThreadFailureCallbacks )
    goto LABEL_25;
  CurrentThreadId = GetCurrentThreadId();
  v6 = CurrentThreadId % 0xA;
  for ( i = *(_QWORD *)(v4 + 8 * (CurrentThreadId % 0xA)); i; i = *(_QWORD *)(i + 16) )
  {
    if ( *(_DWORD *)(i + 8) == (_DWORD)CurrentThreadId )
      goto LABEL_8;
  }
  ProcessHeap = GetProcessHeap();
  v14 = HeapAlloc(ProcessHeap, 0, 0x18uLL);
  i = (signed __int64)v14;
  if ( v14 )
  {
    *(_QWORD *)v14 = 0LL;
    v14[2] = CurrentThreadId;
    *((_QWORD *)v14 + 2) = 0LL;
    _m_prefetchw((const void *)(v4 + 8 * v6));
    do
    {
      v15 = *(_QWORD *)(v4 + 8 * v6);
      *(_QWORD *)(i + 16) = v15;
    }
    while ( v15 != _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 8 * v6), i, v15) );
  }
  else
  {
LABEL_25:
    i = 0LL;
  }
LABEL_8:
  v22[0] = i;
  if ( i )
  {
    v23 = *(_QWORD *)i;
    *(_QWORD *)i = v22;
    v24 = GetCurrentThreadId();
  }
  v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 17);
  v28 = 0LL;
  v9 = (**v8)(v8, &GUID_18e60597_2f88_4b40_8b98_82e0f3a84a92, &v28);
  v10 = v9;
  if ( v9 < 0 )
  {
    v16 = 1008LL;
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v28 + 32LL))(v28, a2);
    v10 = v9;
    if ( v9 >= 0 )
    {
      v10 = 0;
      goto LABEL_13;
    }
    v16 = 1009LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (const char *)(unsigned int)v9,
    v18);
LABEL_13:
  v11 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( v24 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v22);
  if ( v21 )
  {
    v17 = GetProcessHeap();
    HeapFree(v17, 0, lpMem);
  }
  return v10;
}
