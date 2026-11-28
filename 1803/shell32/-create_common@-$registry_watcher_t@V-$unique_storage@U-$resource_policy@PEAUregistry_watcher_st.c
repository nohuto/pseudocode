/*
 * XREFs of ?create_common@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AEAAJ$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x18004B38C
 * Callers:
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x18004B910 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?create@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJPEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x18014EC90 (-create@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@det.c)
 * Callees:
 *     ?Release@registry_watcher_state@details@wil@@QEAAXXZ @ 0x180027404 (-Release@registry_watcher_state@details@wil@@QEAAXXZ.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_7a68e145d3d1d0d15b37373414c6228e__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Move @ 0x18004B5B0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_7a68e145d3d1d0d15b37373414c6228e__0__wistd--detai.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_e68200f2211e6d8b4643dae034482ef4__0__wistd::details::function_allocator_wistd::_Func_class_enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Delete_this @ 0x18004B5D0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_e68200f2211e6d8b4643dae034482ef4__0__wistd--detai.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18004B604 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009706C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z @ 0x18009DE74 (-Destroy@-$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x18014EC20 (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18020F868 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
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
  __int64 (__fastcall *v10)(__int64, _QWORD *); // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  void (__fastcall *v14)(__int64, __int64); // rax
  wil::details::registry_watcher_state *v15; // rbx
  HANDLE *v16; // r14
  const char *v17; // r9
  int LastError; // edi
  unsigned int v19; // eax
  PTP_WAIT ThreadpoolWait; // rax
  const char *v21; // r9
  _TP_WAIT *v22; // r15
  PTP_WAIT v23; // rbp
  wil::details::registry_watcher_state *v24; // rbp
  unsigned int v25; // edx
  __int64 v27; // rdx
  int v28; // eax
  DWORD v29; // edi
  DWORD v30; // edi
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
        v10 = *(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v9 + 8LL);
        if ( (char *)v10 == (char *)wistd::_Func_impl_wistd::_Callable_obj__lambda_7a68e145d3d1d0d15b37373414c6228e__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Move )
          v11 = wistd::_Func_impl_wistd::_Callable_obj__lambda_7a68e145d3d1d0d15b37373414c6228e__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Move(
                  v9,
                  v8);
        else
          v11 = v10(v9, v8);
        v8[13] = v11;
        v13 = *(_QWORD *)(a4 + 104);
        if ( !v13 )
          goto LABEL_10;
        LOBYTE(v12) = v13 != a4;
        v14 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 24LL);
        if ( (char *)v14 == (char *)wistd::_Func_impl_wistd::_Callable_obj__lambda_e68200f2211e6d8b4643dae034482ef4__0__wistd::details::function_allocator_wistd::_Func_class_enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Delete_this )
          wistd::_Func_impl_wistd::_Callable_obj__lambda_e68200f2211e6d8b4643dae034482ef4__0__wistd::details::function_allocator_wistd::_Func_class_enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____enum_SHSTOCKICONID_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Delete_this(
            v13,
            v12);
        else
          v14(v13, v12);
      }
      else
      {
        v7[13] = v9;
      }
      *(_QWORD *)(a4 + 104) = 0LL;
    }
    else
    {
      v7[13] = 0LL;
    }
LABEL_10:
    v8[14] = *a2;
    *a2 = 0LL;
    v8[15] = 0LL;
    v8[16] = 0LL;
    *((_BYTE *)v8 + 136) = 1;
    *((_DWORD *)v8 + 35) = 1;
    v8[18] = 0LL;
    goto LABEL_11;
  }
  v8 = 0LL;
LABEL_11:
  v15 = (wil::details::registry_watcher_state *)v8;
  if ( !v8 )
  {
    LastError = -2147024882;
    v27 = 169LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (unsigned int)"internal\\sdk\\inc\\wil\\registry.h",
      (const char *)(unsigned int)LastError,
      fAsynchronous);
    goto LABEL_22;
  }
  v16 = (HANDLE *)(v8 + 15);
  if ( (unsigned __int8)wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::try_create(
                          v8 + 15,
                          0LL) )
    LastError = 0;
  else
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x1621,
                  (unsigned int)"internal\\sdk\\inc\\wil\\resultmacros.h",
                  v17);
  if ( LastError < 0 )
  {
    v27 = 170LL;
    goto LABEL_33;
  }
  v19 = RegNotifyChangeKeyValue((HKEY)v8[14], *((unsigned __int8 *)v8 + 136), 0x10000005u, *v16, 1);
  if ( v19 )
  {
    v28 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0xAD,
            (unsigned int)"internal\\sdk\\inc\\wil\\registry.h",
            (const char *)v19,
            fAsynchronousa);
LABEL_36:
    LastError = v28;
    goto LABEL_22;
  }
  ThreadpoolWait = CreateThreadpoolWait(lambda_f1fd7dcd3a18171c461af661371627e6_::_lambda_invoker_cdecl_, v8, 0LL);
  v22 = (_TP_WAIT *)v8[16];
  v23 = ThreadpoolWait;
  if ( v22 )
  {
    v29 = GetLastError();
    wil::details::DestroyThreadPoolWait<0>::Destroy(v22);
    SetLastError(v29);
  }
  v8[16] = v23;
  if ( !v23 )
  {
    v28 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0xC8,
            (unsigned int)"internal\\sdk\\inc\\wil\\registry.h",
            v21);
    goto LABEL_36;
  }
  v24 = *a1;
  v15 = 0LL;
  if ( *a1 )
  {
    v30 = GetLastError();
    wil::details::registry_watcher_state::Release(v24);
    SetLastError(v30);
  }
  *a1 = (wil::details::registry_watcher_state *)v8;
  SetThreadpoolWait((PTP_WAIT)v8[16], *v16, 0LL);
  LastError = 0;
LABEL_22:
  if ( v15 )
    wil::details::registry_watcher_state::`scalar deleting destructor'(v15, v25);
  return (unsigned int)LastError;
}
