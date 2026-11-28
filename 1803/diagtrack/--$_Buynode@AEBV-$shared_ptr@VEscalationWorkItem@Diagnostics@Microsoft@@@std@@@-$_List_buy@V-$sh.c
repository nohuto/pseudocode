/*
 * XREFs of ??$_Buynode@AEBV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@?$_List_buy@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@1@@Z @ 0x1800FEF1C
 * Callers:
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800FF968 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UProcessKey@@PEAX@2@PEAU32@0@Z @ 0x180100DB0 (-_Buynode0@-$_List_alloc@U-$_List_base_types@UProcessKey@@V-$allocator@UProcessKey@@@std@@@std@@.c)
 */

__int64 __fastcall std::_List_buy<std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>::_Buynode<std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem> const &>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  char *v9; // [rsp+40h] [rbp+8h]

  v5 = std::_List_alloc<std::_List_base_types<ProcessKey>>::_Buynode0(a1, a2, a3);
  v6 = v5;
  v9 = (char *)v5;
  try
  {
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
    v7 = a4[1];
    if ( v7 )
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
    *(_QWORD *)(v6 + 16) = *a4;
    *(_QWORD *)(v6 + 24) = a4[1];
  }
  catch ( ... )
  {
    std::_Deallocate(v9, 1uLL, 0x20uLL);
    throw;
  }
  return v6;
}
