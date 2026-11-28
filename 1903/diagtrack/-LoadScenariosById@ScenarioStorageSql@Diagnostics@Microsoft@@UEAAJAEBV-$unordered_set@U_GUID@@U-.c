/*
 * XREFs of ?LoadScenariosById@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@V?$allocator@U_GUID@@@3@@std@@AEAV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x18013DBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@?$vector@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@V?$allocator@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@1@QEAV21@$$QEAV21@@Z @ 0x180127534 (--$_Emplace_reallocate@V-$shared_ptr@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_po.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioStorageSql::LoadScenariosById(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        const char *a4)
{
  _QWORD **v6; // r14
  _QWORD *v7; // rbx
  int v8; // eax
  unsigned int v9; // esi
  __int64 result; // rax
  _QWORD *v11; // rdx
  std::_Ref_count_base *v12[2]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = *(_QWORD ***)(a2 + 8);
  v7 = *v6;
  try
  {
    while ( 1 )
    {
      if ( v7 == v6 )
        return 0LL;
      *(_OWORD *)v12 = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD *, std::_Ref_count_base **))(*(_QWORD *)a1 + 16LL))(
             a1,
             v7 + 2,
             v12);
      v9 = v8;
      if ( v8 < 0 )
        break;
      v11 = (_QWORD *)a3[1];
      if ( (_QWORD *)a3[2] == v11 )
      {
        std::vector<std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>>::_Emplace_reallocate<std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>>(
          a3,
          v11,
          v12);
      }
      else
      {
        *v11 = 0LL;
        v11[1] = 0LL;
        *v11 = v12[0];
        v11[1] = v12[1];
        *(_OWORD *)v12 = 0LL;
        a3[1] += 16LL;
      }
      if ( v12[1] )
        std::_Ref_count_base::_Decref(v12[1]);
      v7 = (_QWORD *)*v7;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
      (const char *)(unsigned int)v8);
    if ( v12[1] )
      std::_Ref_count_base::_Decref(v12[1]);
    result = v9;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x12E,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
                           a4);
  }
  return result;
}
