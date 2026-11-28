/*
 * XREFs of ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071AD8
 * Callers:
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z @ 0x180095000 (--0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z.c)
 *     ??0Agent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BAA64 (--0Agent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F3C20 (--0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180131E28 (--0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0ServiceStatusFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017188C (--0ServiceStatusFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ @ 0x180177650 (--0DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@2@PEAU32@0@Z @ 0x1800049B0 (-_Buynode0@-$_List_alloc@U-$_List_base_types@V-$function@$$A6AXXZ@std@@V-$allocator@V-$function@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013438 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
struct _Mtx_internal_imp_t *__fastcall Microsoft::Diagnostics::TpSerialWork::TpSerialWork(
        struct _Mtx_internal_imp_t *pv)
{
  __int64 v2; // rcx
  PTP_WORK ThreadpoolWork; // rax
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  _Mtx_init_in_situ(pv, 258);
  *((_QWORD *)pv + 10) = 0LL;
  *((_QWORD *)pv + 11) = 0LL;
  *((_QWORD *)pv + 10) = std::_List_alloc<std::_List_base_types<std::function<void (void)>>>::_Buynode0(v2, 0LL, 0LL);
  *((_BYTE *)pv + 96) = 0;
  ThreadpoolWork = CreateThreadpoolWork(
                     (PTP_WORK_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpWorkCallbackAdapter<Microsoft::Diagnostics::TpSerialWork,&private: void Microsoft::Diagnostics::TpSerialWork::SerializedCallback(void)>,
                     pv,
                     0LL);
  if ( !ThreadpoolWork )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x16,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\TpSerialWork.h",
      v4);
    __debugbreak();
  }
  *((_QWORD *)pv + 13) = ThreadpoolWork;
  return pv;
}
