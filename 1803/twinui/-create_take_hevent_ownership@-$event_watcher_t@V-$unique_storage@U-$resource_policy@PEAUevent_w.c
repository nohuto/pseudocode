/*
 * XREFs of ?create_take_hevent_ownership@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AEAAJPEAX$$QEAV?$function@$$A6AXXZ@wistd@@@Z @ 0x1800B6914
 * Callers:
 *     ?create@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJ$$QEAV?$function@$$A6AXXZ@wistd@@@Z @ 0x1800B6848 (-create@-$event_watcher_t@V-$unique_storage@U-$resource_policy@PEAUevent_watcher_state@details@w.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001AFE0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800A8398 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0event_watcher_state@details@wil@@QEAA@$$QEAV?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@2@$$QEAV?$function@$$A6AXXZ@wistd@@@Z @ 0x1800B6440 (--0event_watcher_state@details@wil@@QEAA@$$QEAV-$unique_any_t@V-$event_t@V-$unique_storage@U-$re.c)
 *     ??_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x1800B6538 (--_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z @ 0x1800B65FC (-Destroy@-$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z.c)
 */

__int64 __fastcall wil::event_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create_take_hevent_ownership(
        wil::details::event_watcher_state **a1,
        wil::details *a2,
        __int64 a3,
        const char *a4)
{
  wil::details *v5; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rsi
  unsigned int v10; // edi
  void *v11; // rdx
  PTP_WAIT ThreadpoolWait; // rax
  const char *v14; // r9
  _TP_WAIT *v15; // r15
  PTP_WAIT v16; // rbp
  DWORD LastError; // edi
  void *v18; // rdx
  wil::details::event_watcher_state *v19; // rbp
  DWORD v20; // edi
  void *v21; // rdx
  void *v22; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  wil::details *v24; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2;
  if ( !a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 3604LL, (__int64)"internal\\sdk\\inc\\wil\\Resource.h", a4);
    __debugbreak();
  }
  v24 = a2;
  v7 = operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v8 = wil::details::event_watcher_state::event_watcher_state(v7, &v24, a3);
    v5 = v24;
    v9 = v8;
  }
  else
  {
    v9 = 0LL;
  }
  if ( !v9 )
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3607LL,
      (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8007000ELL);
LABEL_8:
    if ( v5 )
      wil::details::CloseHandle(v5, v11);
    return v10;
  }
  ThreadpoolWait = CreateThreadpoolWait(
                     wil::event_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::wait_callback,
                     v9,
                     0LL);
  v15 = (_TP_WAIT *)v9[15];
  v16 = ThreadpoolWait;
  if ( v15 )
  {
    LastError = GetLastError();
    wil::details::DestroyThreadPoolWait<0>::Destroy(v15);
    SetLastError(LastError);
  }
  v9[15] = v16;
  if ( !v16 )
  {
    v10 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0xE1A,
            (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
            v14);
    wil::details::event_watcher_state::`scalar deleting destructor'((wil::details::event_watcher_state *)v9, v18);
    goto LABEL_8;
  }
  v19 = *a1;
  if ( *a1 )
  {
    v20 = GetLastError();
    wil::details::event_watcher_state::`scalar deleting destructor'(v19, v21);
    SetLastError(v20);
  }
  *a1 = (wil::details::event_watcher_state *)v9;
  SetThreadpoolWait((PTP_WAIT)v9[15], (HANDLE)v9[14], 0LL);
  if ( v5 )
    wil::details::CloseHandle(v5, v22);
  return 0LL;
}
