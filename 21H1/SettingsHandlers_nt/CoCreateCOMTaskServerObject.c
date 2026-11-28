/*
 * XREFs of CoCreateCOMTaskServerObject @ 0x1801C4628
 * Callers:
 *     CoCreateInstanceAsSystem @ 0x1801C4970 (CoCreateInstanceAsSystem.c)
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18000D31C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000E37C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18000E3C4 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18005AEC8 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800BB0DC (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800BB8AC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Provider@CoCreateInstanceAsSystemLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1801C3AE8 (-Provider@CoCreateInstanceAsSystemLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x1801C42C4 (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 *     atexit @ 0x1802357F8 (atexit.c)
 *     CoCreateInstance_0 @ 0x180235D9C (CoCreateInstance_0.c)
 *     InitOnceComplete_0 @ 0x180235EE7 (InitOnceComplete_0.c)
 *     InitOnceBeginInitialize_0 @ 0x180235EF3 (InitOnceBeginInitialize_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CoCreateCOMTaskServerObject(__int64 a1, __int64 a2, __int64 a3, BOOL a4, int a5, LPVOID *ppv)
{
  LPVOID *v6; // rsi
  void *v7; // rbx
  HANDLE v8; // rax
  void *v9; // rdx
  wil::details *v10; // rcx
  int LastErrorFailHr; // edi
  void *v12; // rdx
  DWORD v13; // eax
  const char *v14; // r9
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  HRESULT Instance_0; // eax
  int v18; // eax
  const unsigned __int16 *v19; // rcx
  void *v20; // rbx
  __int64 v21; // rdx
  DWORD v22; // eax
  const char *v23; // r9
  void *v24; // rdx
  __int64 v25; // r9
  void *v26; // rdx
  HANDLE ProcessHeap; // rax
  int v29; // [rsp+48h] [rbp-29h] BYREF
  const char *v30; // [rsp+50h] [rbp-21h]
  LPVOID lpMem; // [rsp+58h] [rbp-19h]
  char v32; // [rsp+60h] [rbp-11h]
  _QWORD v33[3]; // [rsp+68h] [rbp-9h] BYREF
  int v34; // [rsp+80h] [rbp+Fh]
  int *v35; // [rsp+88h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+4Fh]
  LPVOID Context; // [rsp+D8h] [rbp+67h] BYREF
  BOOL fPending; // [rsp+E0h] [rbp+6Fh] BYREF

  fPending = a4;
  v6 = ppv;
  *ppv = 0LL;
  Context = 0LL;
  if ( InitOnceBeginInitialize_0(&`CoCreateInstanceAsSystemTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    Context = &qword_1803A3108;
    qword_1803A3108 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    atexit(_lambda_1ed552633946a27b818d04b3bf9896b5_::_lambda_invoker_cdecl_);
    qword_1803A3110 = (__int64)CoCreateInstanceAsSystemLogging::Provider();
    byte_1803A3118 = 0;
    dword_1803A311C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_1803A3108 + 8))(&qword_1803A3108);
    InitOnceComplete_0(&`CoCreateInstanceAsSystemTelemetry::Instance'::`2'::wrapper, 0, &qword_1803A3108);
  }
  v32 = 0;
  v29 = 0;
  v30 = "CoCreateCOMTaskServerObject";
  lpMem = 0LL;
  v33[0] = 0LL;
  v33[1] = Context;
  v33[2] = 0LL;
  v34 = 0;
  v35 = &v29;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v33);
  v7 = 0LL;
  v8 = OpenEventW(0x100002u, 0, L"Global\\ShellCreateObjectTaskReadyEvent");
  if ( v8 )
  {
    v7 = v8;
    LastErrorFailHr = 0;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v10);
  }
  if ( LastErrorFailHr >= 0 )
  {
    v13 = WaitForSingleObjectEx(v7, 0x7530u, 0);
    if ( v13 != 258 && v13 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xA09,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v14);
      JUMPOUT(0x1801C4967LL);
    }
  }
  else if ( LastErrorFailHr != -2147024894 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x47,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)LastErrorFailHr);
    if ( v7 )
      wil::details::CloseHandle((wil::details *)v7, v12);
    goto LABEL_17;
  }
  if ( v7 )
    wil::details::CloseHandle((wil::details *)v7, v9);
  LastErrorFailHr = 0;
LABEL_17:
  if ( LastErrorFailHr < 0 )
  {
    v15 = (unsigned int)LastErrorFailHr;
    v16 = 96LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)v15);
    goto LABEL_39;
  }
  Instance_0 = CoCreateInstance_0(&CLSID_CreateObjectAsSystem, 0LL, 4u, &GUID_75121952_e0d0_43e5_9380_1d80483acf72, v6);
  LastErrorFailHr = Instance_0;
  if ( Instance_0 >= 0 )
    goto LABEL_38;
  if ( Instance_0 != -2147221164 )
  {
    v15 = (unsigned int)Instance_0;
    v16 = 100LL;
    goto LABEL_22;
  }
  Context = 0LL;
  v18 = wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
          (wil::details **)&Context,
          1,
          L"Global\\ShellCreateObjectTaskReadyEvent");
  LastErrorFailHr = v18;
  v20 = Context;
  if ( v18 < 0 )
  {
    v21 = 107LL;
LABEL_31:
    v25 = (unsigned int)v18;
    goto LABEL_32;
  }
  v18 = RunTaskSchedulerTask(v19);
  LastErrorFailHr = v18;
  if ( v18 < 0 )
  {
    v21 = 110LL;
    goto LABEL_31;
  }
  v22 = WaitForSingleObjectEx(v20, 0x7530u, 0);
  if ( v22 != 258 )
  {
    if ( v22 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xA09,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v23);
      __debugbreak();
    }
    v18 = CoCreateInstance_0(&CLSID_CreateObjectAsSystem, 0LL, 4u, &GUID_75121952_e0d0_43e5_9380_1d80483acf72, v6);
    LastErrorFailHr = v18;
    if ( v18 < 0 )
    {
      v21 = 113LL;
      goto LABEL_31;
    }
    if ( v20 )
      wil::details::CloseHandle((wil::details *)v20, v24);
LABEL_38:
    LastErrorFailHr = 0;
    goto LABEL_39;
  }
  LastErrorFailHr = -2147023436;
  v25 = 2147943860LL;
  v21 = 111LL;
LABEL_32:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (__int64)"shell\\lib\\comtaskserverutil.cpp",
    (const char *)v25);
  if ( v20 )
    wil::details::CloseHandle((wil::details *)v20, v26);
LABEL_39:
  if ( v34 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v33);
  if ( v32 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
  return (unsigned int)LastErrorFailHr;
}
