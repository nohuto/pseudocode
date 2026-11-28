/*
 * XREFs of ?create_take_hevent_ownership@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AEAAJPEAX$$QEAV?$function@$$A6AXXZ@wistd@@@Z @ 0x18008F594
 * Callers:
 *     ?create@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJ$$QEAV?$function@$$A6AXXZ@wistd@@@Z @ 0x1800163B4 (-create@-$event_watcher_t@V-$unique_storage@U-$resource_policy@PEAUevent_watcher_state@details@w.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800421D4 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$function@$$A6AXXZ@wistd@@QEAA@$$QEAV01@@Z @ 0x18008D9C8 (--0-$function@$$A6AXXZ@wistd@@QEAA@$$QEAV01@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x18012E4DC (--_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z @ 0x18012E52C (-Destroy@-$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z.c)
 */

__int64 __fastcall wil::event_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create_take_hevent_ownership(
        wil::event_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (__cdecl*)(wil::details::event_watcher_state *),&wil::details::delete_event_watcher_state,wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t> >,wil::err_returncode_policy> *this,
        void *rawHandleOwnershipTaken,
        wistd::function<void __cdecl(void)> *callback)
{
  void *v4; // rbx
  wistd::function<void __cdecl(void)> *v6; // rax
  wil::details::event_watcher_state *v7; // rsi
  PTP_WAIT ThreadpoolWait; // rax
  _TP_WAIT *m_ptr; // r15
  _TP_WAIT *v10; // rbp
  wil::details::event_watcher_state *v11; // rbp
  unsigned int v13; // edi
  unsigned int v14; // edx
  DWORD LastError; // edi
  DWORD v16; // edi
  unsigned int v17; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = rawHandleOwnershipTaken;
  if ( !rawHandleOwnershipTaken )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0xDEAu,
      "internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
    __debugbreak();
  }
  v6 = (wistd::function<void __cdecl(void)> *)operator new(0x88uLL, &std::nothrow);
  v7 = (wil::details::event_watcher_state *)v6;
  if ( v6 )
  {
    wistd::function<void (void)>::function<void (void)>(v6, callback);
    v7->m_event.m_ptr = v4;
    v4 = 0LL;
    v7->m_threadPoolWait.m_ptr = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    ThreadpoolWait = CreateThreadpoolWait(
                       wil::event_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::wait_callback,
                       v7,
                       0LL);
    m_ptr = v7->m_threadPoolWait.m_ptr;
    v10 = ThreadpoolWait;
    if ( m_ptr )
    {
      LastError = GetLastError();
      wil::details::DestroyThreadPoolWait<0>::Destroy(m_ptr);
      SetLastError(LastError);
    }
    v7->m_threadPoolWait.m_ptr = v10;
    if ( v10 )
    {
      v11 = this->m_ptr;
      if ( this->m_ptr )
      {
        v16 = GetLastError();
        wil::details::event_watcher_state::`scalar deleting destructor'(v11, v17);
        SetLastError(v16);
      }
      this->m_ptr = v7;
      SetThreadpoolWait(v7->m_threadPoolWait.m_ptr, v7->m_event.m_ptr, 0LL);
      if ( v4 )
        wil::details::CloseHandle(v4);
      return 0LL;
    }
    v13 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            0xDF0u,
            "internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
    wil::details::event_watcher_state::`scalar deleting destructor'(v7, v14);
  }
  else
  {
    v13 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xDEDu,
      "internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      -2147024882);
  }
  if ( v4 )
    wil::details::CloseHandle(v4);
  return v13;
}
