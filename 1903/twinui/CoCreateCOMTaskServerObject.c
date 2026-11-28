/*
 * XREFs of CoCreateCOMTaskServerObject @ 0x180460690
 * Callers:
 *     CoCreateInstanceAsSystem @ 0x18046087C (CoCreateInstanceAsSystem.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180015B6C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800421D4 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180085698 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     CoCreateInstance_0 @ 0x1800AED2B (CoCreateInstance_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180155898 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x18045FDB0 (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 *     ?WaitForEventIfPresent@@YAJPEBGK@Z @ 0x180460400 (-WaitForEventIfPresent@@YAJPEBGK@Z.c)
 *     ?WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1804604D0 (-WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 */

__int64 __fastcall CoCreateCOMTaskServerObject(
        const _GUID *ppv,
        const wchar_t *clsid,
        wchar_t *absoluteTaskPath,
        unsigned int serverReadyEventName,
        const _GUID *millisecondsMaxWait,
        void **iid)
{
  LPVOID *v6; // rsi
  unsigned int v7; // edx
  const wchar_t *v8; // rcx
  HRESULT Instance_0; // eax
  int LastErrorFailHr; // edi
  unsigned int v11; // edx
  void *m_ptr; // rbx
  HANDLE Event; // rdi
  IRegisteredTask *v14; // rcx
  unsigned int v15; // edx
  int v16; // eax
  HRESULT v17; // r9d
  DWORD v18; // eax
  HRESULT v19; // eax
  wil::ActivityThreadWatcher watcher; // [rsp+30h] [rbp-58h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]
  wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(void *),&wil::details::CloseHandle,wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t> >,wil::err_returncode_policy> > serverReadyEvent; // [rsp+A0h] [rbp+18h] BYREF

  serverReadyEvent.m_ptr = absoluteTaskPath;
  v6 = iid;
  *iid = 0LL;
  CoCreateInstanceAsSystemTelemetry::WatchCurrentThread(&watcher, (const char *)clsid);
  Instance_0 = WaitForEventIfPresent(v8, v7);
  LastErrorFailHr = Instance_0;
  if ( Instance_0 < 0 )
  {
    v11 = 96;
LABEL_6:
    wil::details::in1diag3::Return_Hr(retaddr, v11, "shell\\lib\\comtaskserverutil.cpp", Instance_0);
    goto LABEL_23;
  }
  Instance_0 = CoCreateInstance_0(&CLSID_CreateObjectAsSystem, 0LL, 4u, &GUID_75121952_e0d0_43e5_9380_1d80483acf72, v6);
  LastErrorFailHr = Instance_0;
  if ( Instance_0 >= 0 )
    goto LABEL_22;
  if ( Instance_0 != -2147221164 )
  {
    v11 = 100;
    goto LABEL_6;
  }
  m_ptr = 0LL;
  serverReadyEvent.m_ptr = 0LL;
  Event = CreateEventExW(0LL, L"Global\\ShellCreateObjectTaskReadyEvent", 1u, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      &serverReadyEvent,
      Event);
    m_ptr = serverReadyEvent.m_ptr;
    LastErrorFailHr = 0;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr();
  }
  if ( LastErrorFailHr >= 0 )
  {
    v16 = RunTaskSchedulerTask(v14);
    LastErrorFailHr = v16;
    if ( v16 < 0 )
    {
      v17 = v16;
      v15 = 110;
      goto LABEL_26;
    }
    v18 = WaitForSingleObjectEx(m_ptr, 0x7530u, 0);
    if ( v18 == 258 )
    {
      LastErrorFailHr = -2147023436;
      v15 = 111;
      goto LABEL_25;
    }
    if ( v18 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        0x9D0u,
        "internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
      __debugbreak();
    }
    v19 = CoCreateInstance_0(&CLSID_CreateObjectAsSystem, 0LL, 4u, &GUID_75121952_e0d0_43e5_9380_1d80483acf72, v6);
    LastErrorFailHr = v19;
    if ( v19 < 0 )
    {
      v17 = v19;
      v15 = 113;
      goto LABEL_26;
    }
    if ( m_ptr )
      wil::details::CloseHandle(m_ptr);
LABEL_22:
    LastErrorFailHr = 0;
    goto LABEL_23;
  }
  v15 = 107;
LABEL_25:
  v17 = LastErrorFailHr;
LABEL_26:
  wil::details::in1diag3::Return_Hr(retaddr, v15, "shell\\lib\\comtaskserverutil.cpp", v17);
  if ( m_ptr )
    wil::details::CloseHandle(m_ptr);
LABEL_23:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(&watcher);
  return (unsigned int)LastErrorFailHr;
}
