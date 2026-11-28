/*
 * XREFs of ?create_common@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AEAAJ$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x18005372C
 * Callers:
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x1800533E8 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?create@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJPEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x18007D82C (-create@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@det.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@IEAAXXZ @ 0x1800538B4 (-_Tidy@-$_Func_class@XAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@U_Nil@wistd@@U34@U34@U34.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800538EC (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18010D22C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180198B94 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180255E74 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x1803D78CC (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z @ 0x1803D8044 (-Destroy@-$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z.c)
 *     ?close_reset@?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@SAXPEAUregistry_watcher_state@23@@Z @ 0x1803DFCA8 (-close_reset@-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1-delete_r.c)
 */

__int64 __fastcall wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create_common(
        wil::details::registry_watcher_state **a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v7; // rax
  _QWORD *v8; // rsi
  __int64 v9; // rcx
  wil::details::registry_watcher_state *v10; // rbx
  HANDLE *v11; // r14
  wil::details *v12; // rcx
  int LastErrorFailHr; // edi
  unsigned int v14; // eax
  PTP_WAIT ThreadpoolWait; // rax
  const char *v16; // r9
  _TP_WAIT *v17; // r15
  PTP_WAIT v18; // rbp
  unsigned int v19; // edx
  __int64 v21; // rdx
  int v22; // eax
  DWORD LastError; // edi
  BOOL fAsynchronous; // [rsp+20h] [rbp-48h]
  BOOL fAsynchronousa; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v7 = operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    v7[13] = 0LL;
    v9 = *(_QWORD *)(a4 + 104);
    if ( v9 )
    {
      if ( v9 == a4 )
      {
        v7[13] = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v9 + 8LL))(v9, v7);
        wistd::_Func_class<void,CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(a4);
      }
      else
      {
        v7[13] = v9;
        *(_QWORD *)(a4 + 104) = 0LL;
      }
    }
    else
    {
      v7[13] = 0LL;
    }
    v8[14] = *a2;
    *a2 = 0LL;
    v8[15] = 0LL;
    v8[16] = 0LL;
    *((_BYTE *)v8 + 136) = 1;
    *((_DWORD *)v8 + 35) = 1;
    v8[18] = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  v10 = (wil::details::registry_watcher_state *)v8;
  if ( !v8 )
  {
    LastErrorFailHr = -2147024882;
    v21 = 168LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"internal\\sdk\\inc\\wil\\registry.h",
      (const char *)(unsigned int)LastErrorFailHr,
      fAsynchronous);
    goto LABEL_17;
  }
  v11 = (HANDLE *)(v8 + 15);
  if ( (unsigned __int8)wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::try_create(
                          v8 + 15,
                          0LL,
                          0LL) )
    LastErrorFailHr = 0;
  else
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v12);
  if ( LastErrorFailHr < 0 )
  {
    v21 = 169LL;
    goto LABEL_26;
  }
  v14 = RegNotifyChangeKeyValue((HKEY)v8[14], *((unsigned __int8 *)v8 + 136), 0x10000005u, *v11, 1);
  if ( v14 )
  {
    v22 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0xAC,
            (unsigned int)"internal\\sdk\\inc\\wil\\registry.h",
            (const char *)v14,
            fAsynchronousa);
LABEL_29:
    LastErrorFailHr = v22;
    goto LABEL_17;
  }
  ThreadpoolWait = CreateThreadpoolWait(lambda_1f7d91c801a964f38e999207b709b9ee_::_lambda_invoker_cdecl_, v8, 0LL);
  v17 = (_TP_WAIT *)v8[16];
  v18 = ThreadpoolWait;
  if ( v17 )
  {
    LastError = GetLastError();
    wil::details::DestroyThreadPoolWait<0>::Destroy(v17);
    SetLastError(LastError);
  }
  v8[16] = v18;
  if ( !v18 )
  {
    v22 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0xDA,
            (unsigned int)"internal\\sdk\\inc\\wil\\registry.h",
            v16);
    goto LABEL_29;
  }
  v10 = 0LL;
  if ( *a1 )
    wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>::close_reset(*a1);
  *a1 = (wil::details::registry_watcher_state *)v8;
  SetThreadpoolWait((PTP_WAIT)v8[16], *v11, 0LL);
  LastErrorFailHr = 0;
LABEL_17:
  if ( v10 )
    wil::details::registry_watcher_state::`scalar deleting destructor'(v10, v19);
  return (unsigned int)LastErrorFailHr;
}
