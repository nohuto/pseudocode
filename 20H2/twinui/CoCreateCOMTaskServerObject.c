/*
 * XREFs of CoCreateCOMTaskServerObject @ 0x18042D120
 * Callers:
 *     CoCreateInstanceAsSystem @ 0x18042D324 (CoCreateInstanceAsSystem.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180042FBC (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004E414 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180053F8C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180054BC8 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$integr.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180054E64 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     CoCreateInstance_0 @ 0x1800B77FB (CoCreateInstance_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180110D78 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x18042C958 (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 *     ?WaitForEventIfPresent@@YAJPEBGK@Z @ 0x18042CE94 (-WaitForEventIfPresent@@YAJPEBGK@Z.c)
 *     ?WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18042CF60 (-WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CoCreateCOMTaskServerObject(__int64 a1, __int64 a2, void *a3, __int64 a4, int a5, LPVOID *a6)
{
  LPVOID *ppv; // rsi
  const unsigned __int16 *v7; // rcx
  int Instance_0; // eax
  signed int LastErrorFailHr; // edi
  __int64 v10; // rdx
  HANDLE v11; // rbx
  __int64 v12; // rdx
  wil::details *v13; // rcx
  wil::details *Event; // rdi
  __int64 v15; // r8
  const char *v16; // r9
  struct IRegisteredTask *v17; // rcx
  __int64 v18; // rdx
  int v19; // eax
  unsigned __int64 v20; // r9
  DWORD v21; // eax
  const char *v22; // r9
  HRESULT v23; // eax
  void *v24; // rdx
  void *v26; // rdx
  LPVOID v27[4]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v28[24]; // [rsp+60h] [rbp-38h] BYREF
  int v29; // [rsp+78h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  HANDLE hHandle; // [rsp+B0h] [rbp+18h] BYREF

  hHandle = a3;
  ppv = a6;
  *a6 = 0LL;
  CoCreateInstanceAsSystemTelemetry::WatchCurrentThread((__int64)v27, a2);
  Instance_0 = WaitForEventIfPresent(v7);
  LastErrorFailHr = Instance_0;
  if ( Instance_0 < 0 )
  {
    v10 = 96LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)Instance_0);
    goto LABEL_21;
  }
  Instance_0 = CoCreateInstance_0(&CLSID_CreateObjectAsSystem, 0LL, 4u, &GUID_75121952_e0d0_43e5_9380_1d80483acf72, ppv);
  LastErrorFailHr = Instance_0;
  if ( Instance_0 >= 0 )
    goto LABEL_20;
  if ( Instance_0 != -2147221164 )
  {
    v10 = 100LL;
    goto LABEL_6;
  }
  v11 = 0LL;
  hHandle = 0LL;
  Event = (wil::details *)CreateEventExW(0LL, L"Global\\ShellCreateObjectTaskReadyEvent", 1u, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      (wil::details **)&hHandle,
      Event);
    LastErrorFailHr = 0;
    v11 = hHandle;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v13, v12, v15, v16);
  }
  if ( LastErrorFailHr < 0 )
  {
    v18 = 107LL;
LABEL_25:
    v20 = (unsigned int)LastErrorFailHr;
    goto LABEL_26;
  }
  v19 = RunTaskSchedulerTask(v17);
  LastErrorFailHr = v19;
  if ( v19 >= 0 )
  {
    v21 = WaitForSingleObjectEx(v11, 0x7530u, 0);
    if ( v21 == 258 )
    {
      LastErrorFailHr = -2147023436;
      v18 = 111LL;
      goto LABEL_25;
    }
    if ( v21 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xA09,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v22);
      __debugbreak();
    }
    v23 = CoCreateInstance_0(&CLSID_CreateObjectAsSystem, 0LL, 4u, &GUID_75121952_e0d0_43e5_9380_1d80483acf72, ppv);
    LastErrorFailHr = v23;
    if ( v23 < 0 )
    {
      v20 = (unsigned int)v23;
      v18 = 113LL;
      goto LABEL_26;
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
      (wil::details **)&hHandle,
      v24);
LABEL_20:
    LastErrorFailHr = 0;
    goto LABEL_21;
  }
  v20 = (unsigned int)v19;
  v18 = 110LL;
LABEL_26:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (__int64)"shell\\lib\\comtaskserverutil.cpp",
    (const char *)v20);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    (wil::details **)&hHandle,
    v26);
LABEL_21:
  if ( v29 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v28);
  wil::details::StoredCallContextInfo::ClearMessage(v27);
  return (unsigned int)LastErrorFailHr;
}
