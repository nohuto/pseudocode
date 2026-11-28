/*
 * XREFs of ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002D964
 * Callers:
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z @ 0x18008E4AC (--0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z.c)
 *     ??0ServiceStatusFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801262F4 (--0ServiceStatusFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012AE9C (--0DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@2@PEAU32@0@Z @ 0x180005D40 (-_Buynode0@-$_List_alloc@U-$_List_base_types@V-$function@$$A6AXXZ@std@@V-$allocator@V-$function@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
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
                     Microsoft::Diagnostics::Utils::Os::MethodToTpWorkCallbackAdapter<Microsoft::Diagnostics::TpSerialWork,&private: void Microsoft::Diagnostics::TpSerialWork::SerializedCallback(void)>,
                     pv,
                     0LL);
  if ( !ThreadpoolWork )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x16,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\TpSerialWork.h",
      v4);
    __debugbreak();
  }
  *((_QWORD *)pv + 13) = ThreadpoolWork;
  return pv;
}
