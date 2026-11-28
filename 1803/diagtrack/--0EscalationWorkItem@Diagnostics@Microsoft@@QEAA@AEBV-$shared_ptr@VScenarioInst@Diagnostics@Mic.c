/*
 * XREFs of ??0EscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@4@$$QEAV?$function@$$A6AXJ@Z@4@VActionExecutionType@12@AEBV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@4@@Z @ 0x1801099F0
 * Callers:
 *     ??$make_shared@VEscalationWorkItem@Diagnostics@Microsoft@@AEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@5@V?$function@$$A6AXJ@Z@5@AEAVActionExecutionType@23@AEAV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@5@@std@@YA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@0@$$QEAV?$function@$$A6AXJ@Z@0@AEAVActionExecutionType@Diagnostics@Microsoft@@AEAV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@@Z @ 0x1800FF07C (--$make_shared@VEscalationWorkItem@Diagnostics@Microsoft@@AEAV-$shared_ptr@VScenarioInst@Diagnos.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@E@Diagnostics@Microsoft@@SA?AV123@AEBEV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800A6324 (-CreateOneSettingsConfig@-$DynamicConfig@E@Diagnostics@Microsoft@@SA-AV123@AEBEV-$basic_string@G.c)
 *     ??$?0$$V@?$_Ref_count_obj@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801097F0 (--$-0$$V@-$_Ref_count_obj@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0WorkItem@Diagnostics@Microsoft@@QEAA@AEBVIScenarioDef@12@AEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x180109EA0 (--0WorkItem@Diagnostics@Microsoft@@QEAA@AEBVIScenarioDef@12@AEBV-$vector@V-$unique_ptr@$$CBVIAct.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::EscalationWorkItem(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        _QWORD *a6)
{
  char v8; // bl
  __int64 v9; // rdx
  volatile signed __int32 *v10; // rsi
  char *v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  std::_Ref_count_base *v16; // rcx
  char v18[40]; // [rsp+38h] [rbp-40h] BYREF

  v8 = a5;
  v9 = *a2;
  v10 = *(volatile signed __int32 **)(v9 + 56);
  if ( v10 )
  {
    _InterlockedIncrement(v10 + 2);
    v10 = *(volatile signed __int32 **)(v9 + 56);
  }
  Microsoft::Diagnostics::WorkItem::WorkItem(a1, *(_QWORD *)(v9 + 48), a3);
  if ( v10 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v10);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::EscalationWorkItem::`vftable';
  a5 = 20;
  v11 = std::wstring::wstring(v18, L"MaximumNumberOfProcessDumpsPerEscalation");
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::CreateOneSettingsConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(a1 + 96),
    &a5,
    (__int64)v11,
    0LL);
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 336) = 7LL;
  *(_WORD *)(a1 + 312) = 0;
  *(_BYTE *)(a1 + 344) = v8;
  *(_BYTE *)(a1 + 345) = (v8 != 2) - 4;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  v12 = a6;
  v13 = a6[1];
  if ( v13 )
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
  *(_QWORD *)(a1 + 352) = *v12;
  *(_QWORD *)(a1 + 360) = v12[1];
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_QWORD *)(a1 + 376) = 0LL;
  v14 = a2[1];
  if ( v14 )
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
  *(_QWORD *)(a1 + 368) = *a2;
  *(_QWORD *)(a1 + 376) = a2[1];
  if ( !*(_QWORD *)(a1 + 352) )
  {
    a6 = operator new(0x40uLL);
    v15 = std::_Ref_count_obj<Microsoft::Diagnostics::EscalationWorkItemOverrides>::_Ref_count_obj<Microsoft::Diagnostics::EscalationWorkItemOverrides>((__int64)a6);
    *(_QWORD *)(a1 + 352) = v15 + 16;
    v16 = *(std::_Ref_count_base **)(a1 + 360);
    *(_QWORD *)(a1 + 360) = v15;
    if ( v16 )
      std::_Ref_count_base::_Decref(v16);
  }
  return a1;
}
