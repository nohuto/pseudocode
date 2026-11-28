/*
 * XREFs of CoCreateCOMTaskServerObject @ 0x18045FD80
 * Callers:
 *     CoCreateInstanceAsSystem @ 0x18045FF6C (CoCreateInstanceAsSystem.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180013FE0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180077528 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180086438 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     CoCreateInstance_0 @ 0x1800B0BCB (CoCreateInstance_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801113D8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1801559E4 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x18045F4A0 (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 *     ?WaitForEventIfPresent@@YAJPEBGK@Z @ 0x18045FAF0 (-WaitForEventIfPresent@@YAJPEBGK@Z.c)
 *     ?WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18045FBC0 (-WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 */

__int64 __fastcall CoCreateCOMTaskServerObject(__int64 a1, __int64 a2, void *a3, __int64 a4, int a5, LPVOID *a6)
{
  LPVOID *ppv; // rsi
  const unsigned __int16 *v7; // rcx
  int Instance_0; // eax
  signed int LastErrorFailHr; // edi
  __int64 v10; // rdx
  HANDLE v11; // rbx
  wil::details *v12; // rcx
  wil::details *Event; // rdi
  struct IRegisteredTask *v14; // rcx
  __int64 v15; // rdx
  int v16; // eax
  unsigned __int64 v17; // r9
  DWORD v18; // eax
  const char *v19; // r9
  HRESULT v20; // eax
  void *v21; // rdx
  void *v23; // rdx
  LPVOID v24[10]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  HANDLE hHandle; // [rsp+A0h] [rbp+18h] BYREF

  hHandle = a3;
  ppv = a6;
  *a6 = 0LL;
  CoCreateInstanceAsSystemTelemetry::WatchCurrentThread((__int64)v24, a2);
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
    goto LABEL_23;
  }
  Instance_0 = CoCreateInstance_0(&CLSID_CreateObjectAsSystem, 0LL, 4u, &GUID_75121952_e0d0_43e5_9380_1d80483acf72, ppv);
  LastErrorFailHr = Instance_0;
  if ( Instance_0 >= 0 )
    goto LABEL_22;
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
    v11 = hHandle;
    LastErrorFailHr = 0;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v12);
  }
  if ( LastErrorFailHr >= 0 )
  {
    v16 = RunTaskSchedulerTask(v14);
    LastErrorFailHr = v16;
    if ( v16 < 0 )
    {
      v17 = (unsigned int)v16;
      v15 = 110LL;
      goto LABEL_26;
    }
    v18 = WaitForSingleObjectEx(v11, 0x7530u, 0);
    if ( v18 == 258 )
    {
      LastErrorFailHr = -2147023436;
      v15 = 111LL;
      goto LABEL_25;
    }
    if ( v18 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x9D0,
        (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v19);
      __debugbreak();
    }
    v20 = CoCreateInstance_0(&CLSID_CreateObjectAsSystem, 0LL, 4u, &GUID_75121952_e0d0_43e5_9380_1d80483acf72, ppv);
    LastErrorFailHr = v20;
    if ( v20 < 0 )
    {
      v17 = (unsigned int)v20;
      v15 = 113LL;
      goto LABEL_26;
    }
    if ( v11 )
      wil::details::CloseHandle((wil::details *)v11, v21);
LABEL_22:
    LastErrorFailHr = 0;
    goto LABEL_23;
  }
  v15 = 107LL;
LABEL_25:
  v17 = (unsigned int)LastErrorFailHr;
LABEL_26:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (__int64)"shell\\lib\\comtaskserverutil.cpp",
    (const char *)v17);
  if ( v11 )
    wil::details::CloseHandle((wil::details *)v11, v23);
LABEL_23:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v24);
  return (unsigned int)LastErrorFailHr;
}
