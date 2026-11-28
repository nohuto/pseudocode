/*
 * XREFs of ?callback@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x1801C4E10
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x18000E3B4 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18000E83C (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017614 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReleaseFromCallback@registry_watcher_state@details@wil@@QEAAX_N@Z @ 0x1801C4CE0 (-ReleaseFromCallback@registry_watcher_state@details@wil@@QEAAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>::callback(
        PTP_CALLBACK_INSTANCE a1,
        unsigned __int8 *a2,
        PTP_WAIT a3)
{
  LSTATUS v4; // eax
  __int64 v5; // rcx
  char v6; // dl
  __int64 v7; // rcx
  unsigned int v8; // ecx
  unsigned int v9; // eax
  _DWORD v10[6]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v12; // [rsp+58h] [rbp+10h] BYREF

  if ( _InterlockedIncrement((volatile signed __int32 *)a2 + 37) > 1 )
  {
    v4 = RegNotifyChangeKeyValue(*((HKEY *)a2 + 15), a2[144], 0x10000005u, *((HANDLE *)a2 + 16), 1);
    if ( !v4 || v4 == 5 )
    {
      v10[0] = 0;
      v7 = *((_QWORD *)a2 + 14);
      if ( !v7 )
        wil::details::in1diag3::FailFastImmediate_Unexpected(0LL);
      (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v7 + 32LL))(v7, v10);
      v6 = 1;
    }
    else
    {
      if ( v4 != 811 )
      {
        if ( v4 != 1018 )
        {
          v8 = (unsigned __int16)v4 | 0x80070000;
          if ( v4 <= 0 )
            v8 = v4;
          v9 = wil::verify_hresult<long>(v8);
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0xD3,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/registry.h",
            (const char *)v9);
          __debugbreak();
        }
        v5 = *((_QWORD *)a2 + 14);
        v12 = 1;
        if ( !v5 )
          wil::details::in1diag3::FailFastImmediate_Unexpected(0LL);
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 32LL))(v5, &v12);
      }
      v6 = 0;
    }
    wil::details::registry_watcher_state::ReleaseFromCallback((wil::details::registry_watcher_state *)a2, v6);
  }
}
