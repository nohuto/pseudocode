/*
 * XREFs of ??$_Emplace_reallocate@V?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18022A758
 * Callers:
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z @ 0x18022C2A4 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x1800AD434 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ?_Umove_if_noexcept@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@2@00@Z @ 0x180123BA4 (-_Umove_if_noexcept@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocato.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@2@_K1@Z @ 0x180126730 (-_Change_array@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$.c)
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18012D0D8 (--$_Uninitialized_move@PEAV-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@PEAV12@V-$.c)
 *     ??$construct@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@2@@?$_Default_allocator_traits@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@1@QEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@1@$$QEAV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18022AE54 (--$construct@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$unique_ptr@VETWTriggerDe.c)
 */

unsigned __int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Emplace_reallocate<std::unique_ptr<Microsoft::Diagnostics::ETWTriggerDef>>(
        __int64 a1,
        char *a2,
        __int64 a3)
{
  unsigned __int64 v6; // rdi
  __int64 v7; // rax
  unsigned __int64 v8; // r13
  size_t v9; // rcx
  unsigned __int64 v10; // r9
  __int64 v11; // rcx
  char *v12; // rsi
  unsigned __int64 v13; // rdi
  char *v14; // r15
  __int64 v15; // rcx
  char *v16; // r8
  __int64 v17; // rcx
  __int64 v19; // [rsp+70h] [rbp+8h]
  __int64 v20; // [rsp+78h] [rbp+10h]

  v6 = (unsigned __int64)&a2[-*(_QWORD *)a1];
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v20 = v7 + 1;
  v8 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth((_QWORD *)a1, v7 + 1);
  v9 = 16 * v8;
  if ( v8 > v10 )
    v9 = -1LL;
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v9);
  v13 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
  v14 = &v12[v13];
  try
  {
    std::_Default_allocator_traits<std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>>::construct<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>,std::unique_ptr<Microsoft::Diagnostics::ETWTriggerDef>>(
      v11,
      v14,
      a3);
    v19 = (__int64)&v12[v13];
    v16 = *(char **)(a1 + 8);
    if ( a2 == v16 )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Umove_if_noexcept(v15, *(char **)a1, v16, v12);
    }
    else
    {
      std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const> *,std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>>(
        *(char **)a1,
        a2,
        v12);
      v19 = (__int64)v12;
      std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const> *,std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>>(
        a2,
        *(char **)(a1 + 8),
        v14 + 16);
    }
  }
  catch ( ... )
  {
    std::vector<std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>>::_Destroy(
      v17,
      v19,
      (__int64)&v12[v13 + 16]);
    std::_Deallocate<16,0>(v12, (const struct std::nothrow_t *)(16 * v8));
    throw;
  }
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Change_array(a1, (__int64)v12, v20, v8);
  return v13 + *(_QWORD *)a1;
}
