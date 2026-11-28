/*
 * XREFs of ?erase@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x1800BD288
 * Callers:
 *     ?NotifyDynamicThreadIntervalEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@VExternalHangBucket@EnumDetails@23@@Z @ 0x1800BC8BC (-NotifyDynamicThreadIntervalEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXV-$_List_iterator@V-$_Li.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x18014B440 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ?PreExecutionChecks@IActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801556E0 (-PreExecutionChecks@IActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV-$vector@VAct.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x1801A7704 (--$_Freenode@V-$allocator@U-$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PE.c)
 */

Microsoft::Diagnostics::MiniSlot *__fastcall std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::erase(
        struct _GUID *a1,
        Microsoft::Diagnostics::MiniSlot *a2,
        _QWORD *a3)
{
  const unsigned __int64 *v3; // r8
  bool v4; // r9
  const unsigned __int64 *v5; // r8
  bool v6; // r9
  _QWORD *v8; // [rsp+20h] [rbp-A8h]
  _QWORD *v9; // [rsp+30h] [rbp-98h] BYREF
  _QWORD v10[4]; // [rsp+38h] [rbp-90h] BYREF
  struct _GUID *v11; // [rsp+58h] [rbp-70h]
  __int64 v12; // [rsp+60h] [rbp-68h]
  struct _GUID *v13; // [rsp+68h] [rbp-60h]
  struct _GUID *v14; // [rsp+70h] [rbp-58h]
  struct _GUID *v15; // [rsp+78h] [rbp-50h]
  _QWORD *v16; // [rsp+80h] [rbp-48h]
  struct _GUID *v17; // [rsp+88h] [rbp-40h]
  struct _GUID *v18; // [rsp+90h] [rbp-38h]
  __int64 v19; // [rsp+98h] [rbp-30h]
  struct _GUID *v20; // [rsp+A0h] [rbp-28h]
  __int64 v23; // [rsp+E0h] [rbp+18h]

  v10[2] = a3;
  v23 = *a3;
  v9 = a3;
  v11 = (struct _GUID *)Microsoft::Diagnostics::IActionDef::PreExecutionChecks(&v9);
  v10[3] = v9;
  v10[0] = v9;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v10, v11, v3, v4);
  v12 = v10[0];
  v8 = (_QWORD *)v10[0];
  **(_QWORD **)(v10[0] + 8LL) = *(_QWORD *)v10[0];
  *(_QWORD *)(*v8 + 8LL) = v8[1];
  v13 = a1;
  v14 = a1;
  --*(_QWORD *)a1->Data4;
  v16 = v8;
  v15 = a1;
  v10[1] = a1;
  std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>::_Freenode<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>(
    a1,
    v8);
  v19 = v23;
  v17 = a1;
  v18 = a1;
  v20 = a1;
  *(_QWORD *)a2 = v23;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(a2, v20, v5, v6);
  return a2;
}
