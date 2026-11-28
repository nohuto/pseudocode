/*
 * XREFs of CoCreateCOMTaskServerObject @ 0x18020912C
 * Callers:
 *     CoCreateInstanceAsSystem @ 0x1802092A4 (CoCreateInstanceAsSystem.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@XZ @ 0x18000FD84 (--1-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@d.c)
 *     CoCreateInstance_0 @ 0x180019D18 (CoCreateInstance_0.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180075534 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?WaitForEventIfPresent@@YAJPEBGK@Z @ 0x180076064 (-WaitForEventIfPresent@@YAJPEBGK@Z.c)
 *     ?WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180076100 (-WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?wait@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA_NK@Z @ 0x1800762C0 (-wait@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@Y.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800CB3B0 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x180209008 (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 */

__int64 __fastcall CoCreateCOMTaskServerObject(
        __int64 a1,
        __int64 a2,
        wil::details *a3,
        __int64 a4,
        int a5,
        LPVOID *a6)
{
  LPVOID *ppv; // rdi
  wil *v7; // rcx
  int Instance_0; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // eax
  const unsigned __int16 *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdx
  unsigned int v15; // r8d
  __int64 v16; // r9
  void *v17; // rdx
  void *v18; // rdx
  _BYTE v20[88]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  wil::details *v22; // [rsp+A0h] [rbp+18h] BYREF

  v22 = a3;
  ppv = a6;
  *a6 = 0LL;
  CoCreateInstanceAsSystemTelemetry::WatchCurrentThread((__int64)v20, a2);
  Instance_0 = WaitForEventIfPresent(v7);
  v9 = Instance_0;
  if ( Instance_0 >= 0 )
  {
    Instance_0 = CoCreateInstance_0(
                   &CLSID_CreateObjectAsSystem,
                   0LL,
                   4u,
                   &GUID_75121952_e0d0_43e5_9380_1d80483acf72,
                   ppv);
    v9 = Instance_0;
    if ( Instance_0 < 0 )
    {
      if ( Instance_0 != -2147221164 )
      {
        v10 = 100LL;
        goto LABEL_6;
      }
      Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v22);
      v11 = wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
              &v22,
              1,
              L"Global\\ShellCreateObjectTaskReadyEvent");
      v9 = v11;
      if ( v11 < 0 )
      {
        v13 = 107LL;
LABEL_16:
        v16 = (unsigned int)v11;
        goto LABEL_17;
      }
      v11 = RunTaskSchedulerTask(v12);
      v9 = v11;
      if ( v11 < 0 )
      {
        v13 = 110LL;
        goto LABEL_16;
      }
      if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::wait(
              &v22,
              v14,
              v15) )
      {
        v9 = -2147023436;
        v13 = 111LL;
        v16 = 2147943860LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(retaddr, v13, (__int64)"shell\\lib\\comtaskserverutil.cpp", (const char *)v16);
        wil::unique_any_t<wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>::~unique_any_t<wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>(
          &v22,
          v18);
        goto LABEL_20;
      }
      v11 = CoCreateInstance_0(&CLSID_CreateObjectAsSystem, 0LL, 4u, &GUID_75121952_e0d0_43e5_9380_1d80483acf72, ppv);
      v9 = v11;
      if ( v11 < 0 )
      {
        v13 = 113LL;
        goto LABEL_16;
      }
      wil::unique_any_t<wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>::~unique_any_t<wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>(
        &v22,
        v17);
    }
    v9 = 0;
    goto LABEL_20;
  }
  v10 = 96LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"shell\\lib\\comtaskserverutil.cpp",
    (const char *)(unsigned int)Instance_0);
LABEL_20:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v20);
  return v9;
}
