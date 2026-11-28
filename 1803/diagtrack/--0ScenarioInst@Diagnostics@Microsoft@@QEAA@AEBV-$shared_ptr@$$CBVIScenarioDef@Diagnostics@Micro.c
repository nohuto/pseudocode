/*
 * XREFs of ??0ScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800F581C
 * Callers:
 *     ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@@Z @ 0x1800B6C0C (--$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV-$shared_ptr@$$CBVIScenarioDef@Diagnosti.c)
 *     ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x1800F9FD0 (--$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV-$shared_ptr@$$CBVIScenario_ea_1800F9FD0.c)
 *     ?FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800FAFD8 (-FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x180050618 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft.c)
 *     ??0ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@AEBVScenarioStateModelDef@12@@Z @ 0x1800F32A8 (--0ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@AEBVScenarioStateModelDef@12@@Z.c)
 *     ??1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F5B9C (--1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::ScenarioInst(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  Microsoft::Diagnostics::ScenarioStateModelInst **v5; // r14
  __int64 v6; // rax
  __int64 v7; // rax
  _OWORD *v8; // rsi
  const struct Microsoft::Diagnostics::ScenarioStateModelDef *v9; // rbx
  __int64 v10; // r8
  Microsoft::Diagnostics::ScenarioStateModelInst *v11; // rax
  Microsoft::Diagnostics::ScenarioStateModelInst *v12; // rbx
  Microsoft::Diagnostics::ScenarioStateModelInst *v13; // rbp
  _FILETIME SystemTimeAsFileTime; // [rsp+78h] [rbp+10h] BYREF
  Microsoft::Diagnostics::ScenarioStateModelInst *v16; // [rsp+88h] [rbp+20h] BYREF

  *(_BYTE *)a1 = 0;
  *(_QWORD *)(a1 + 20) = 0LL;
  *(_QWORD *)(a1 + 28) = 0LL;
  v5 = (Microsoft::Diagnostics::ScenarioStateModelInst **)(a1 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  v6 = a2[1];
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  *(_QWORD *)(a1 + 48) = *a2;
  *(_QWORD *)(a1 + 56) = a2[1];
  *(_BYTE *)(a1 + 64) = 0;
  v16 = (Microsoft::Diagnostics::ScenarioStateModelInst *)(a1 + 72);
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 72) = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ScenarioCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>>,0>>::_Buyheadnode();
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 7LL;
  *(_WORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  *(_FILETIME *)(a1 + 20) = SystemTimeAsFileTime;
  v7 = *a3 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *a3 == *(_QWORD *)&GUID_NULL.Data1 )
    v7 = a3[1] - *(_QWORD *)GUID_NULL.Data4;
  v8 = (_OWORD *)(a1 + 4);
  if ( v7 )
    *v8 = *(_OWORD *)a3;
  else
    CoCreateGuid((GUID *)(a1 + 4));
  v9 = (const struct Microsoft::Diagnostics::ScenarioStateModelDef *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 144LL))(*(_QWORD *)(a1 + 48));
  v16 = (Microsoft::Diagnostics::ScenarioStateModelInst *)operator new(0xB8uLL);
  v11 = Microsoft::Diagnostics::ScenarioStateModelInst::ScenarioStateModelInst(v16, v9, v10);
  v12 = v11;
  if ( v5 != &v16 )
  {
    v12 = 0LL;
    v13 = *v5;
    *v5 = v11;
    if ( !v13 )
      goto LABEL_13;
    Microsoft::Diagnostics::ScenarioStateModelInst::~ScenarioStateModelInst(v13);
    operator delete(v13);
    v11 = 0LL;
  }
  if ( v11 )
  {
    Microsoft::Diagnostics::ScenarioStateModelInst::~ScenarioStateModelInst(v12);
    operator delete(v12);
  }
LABEL_13:
  *(_OWORD *)((char *)*v5 + 8) = *v8;
  return a1;
}
