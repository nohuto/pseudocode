/*
 * XREFs of ??0EscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@$$QEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@4@$$QEAV?$function@$$A6AXJ@Z@4@VActionExecutionType@12@AEBV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@4@@Z @ 0x180141760
 * Callers:
 *     ??$make_shared@VEscalationWorkItem@Diagnostics@Microsoft@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@5@V?$function@$$A6AXJ@Z@5@AEAVActionExecutionType@23@AEAV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@5@@std@@YA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@$$QEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@0@$$QEAV?$function@$$A6AXJ@Z@0@AEAVActionExecutionType@Diagnostics@Microsoft@@AEAV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@@Z @ 0x18012C05C (--$make_shared@VEscalationWorkItem@Diagnostics@Microsoft@@AEBV-$shared_ptr@VScenarioInst@Diagnos.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ?_Reset_move@?$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z @ 0x18009C6BC (-_Reset_move@-$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@E@Diagnostics@Microsoft@@SA?AV123@AEBEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800C4DBC (-CreateOneSettingsConfig@-$DynamicConfig@E@Diagnostics@Microsoft@@SA-AV123@AEBEV-$basic_string_v.c)
 *     ??$?0$$V@?$_Ref_count_obj@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180140804 (--$-0$$V@-$_Ref_count_obj@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::EscalationWorkItem(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4,
        char a5,
        _QWORD *a6)
{
  char v8; // bl
  __int64 v9; // rax
  volatile signed __int32 *v10; // rsi
  _QWORD *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  std::_Ref_count_base *v15; // rcx
  __int128 v17; // [rsp+30h] [rbp-50h]
  __int128 v18; // [rsp+40h] [rbp-40h]
  __int64 v19; // [rsp+50h] [rbp-30h]
  __int128 v20; // [rsp+60h] [rbp-20h] BYREF
  __int128 v21; // [rsp+70h] [rbp-10h] BYREF
  __int64 v22; // [rsp+B8h] [rbp+38h] BYREF

  v8 = a5;
  v9 = *a2;
  v10 = *(volatile signed __int32 **)(*a2 + 64LL);
  if ( v10 )
  {
    _InterlockedIncrement(v10 + 2);
    v10 = *(volatile signed __int32 **)(v9 + 64);
  }
  v19 = *(_QWORD *)(v9 + 56);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::WorkItem::`vftable';
  *(_QWORD *)(a1 + 8) = v19;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 16) = *a3;
  *(_QWORD *)(a1 + 24) = a3[1];
  *(_QWORD *)(a1 + 32) = a3[2];
  *a3 = 0LL;
  a3[1] = 0LL;
  a3[2] = 0LL;
  v22 = a1 + 40;
  *(_QWORD *)(a1 + 96) = 0LL;
  std::_Func_class<void,>::_Reset_move(a1 + 40, a4);
  *(_BYTE *)(a1 + 104) = 0;
  if ( v10 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v10);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::EscalationWorkItem::`vftable';
  a5 = 20;
  *(_QWORD *)&v17 = L"MaximumNumberOfProcessDumpsPerEscalation";
  *((_QWORD *)&v17 + 1) = 40LL;
  v20 = v17;
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::CreateOneSettingsConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(a1 + 112),
    &a5,
    &v20,
    0);
  LOBYTE(v22) = 15;
  *(_QWORD *)&v18 = L"MaximumNumberOfHeapSnapshotPerEscalation";
  *((_QWORD *)&v18 + 1) = 40LL;
  v21 = v18;
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::CreateOneSettingsConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(a1 + 328),
    (char *)&v22,
    &v21,
    0);
  *(_QWORD *)(a1 + 560) = 0LL;
  *(_QWORD *)(a1 + 568) = 7LL;
  *(_WORD *)(a1 + 544) = 0;
  *(_BYTE *)(a1 + 576) = v8;
  *(_BYTE *)(a1 + 577) = (v8 != 1) - 4;
  *(_QWORD *)(a1 + 584) = 0LL;
  *(_QWORD *)(a1 + 592) = 0LL;
  v11 = a6;
  v12 = a6[1];
  if ( v12 )
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
  *(_QWORD *)(a1 + 584) = *v11;
  *(_QWORD *)(a1 + 592) = v11[1];
  *(_QWORD *)(a1 + 600) = 0LL;
  *(_QWORD *)(a1 + 608) = 0LL;
  v13 = a2[1];
  if ( v13 )
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
  *(_QWORD *)(a1 + 600) = *a2;
  *(_QWORD *)(a1 + 608) = a2[1];
  if ( !*(_QWORD *)(a1 + 584) )
  {
    a6 = operator new(0x40uLL);
    v14 = std::_Ref_count_obj<Microsoft::Diagnostics::EscalationWorkItemOverrides>::_Ref_count_obj<Microsoft::Diagnostics::EscalationWorkItemOverrides>((__int64)a6);
    *(_QWORD *)(a1 + 584) = v14 + 16;
    v15 = *(std::_Ref_count_base **)(a1 + 592);
    *(_QWORD *)(a1 + 592) = v14;
    if ( v15 )
      std::_Ref_count_base::_Decref(v15);
  }
  return a1;
}
