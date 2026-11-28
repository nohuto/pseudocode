/*
 * XREFs of ??0ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18011B618
 * Callers:
 *     ??0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z @ 0x18010F3BC (--0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0?$unordered_set@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800E1958 (--0-$unordered_set@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRa.c)
 *     ?_Tidy@?$vector@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x1801169B4 (-_Tidy@-$vector@V-$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U-$default_delete@VTransitio.c)
 *     ??$emplace_back@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@1@$$QEAV21@@Z @ 0x180118B3C (--$emplace_back@V-$unique_ptr@VStateDef@Diagnostics@Microsoft@@U-$default_delete@VStateDef@Diagn.c)
 *     ??$make_unique@VStateDef@Diagnostics@Microsoft@@AEAE$0A@@std@@YA?AV?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@0@AEAE@Z @ 0x180118C80 (--$make_unique@VStateDef@Diagnostics@Microsoft@@AEAE$0A@@std@@YA-AV-$unique_ptr@VStateDef@Diagno.c)
 */

// Hidden C++ exception states: #wind=9
Microsoft::Diagnostics::ScenarioStateModelDef *__fastcall Microsoft::Diagnostics::ScenarioStateModelDef::ScenarioStateModelDef(
        Microsoft::Diagnostics::ScenarioStateModelDef *this)
{
  void **v2; // rax
  void *v3; // rsi
  void **v4; // rax
  void *v5; // rsi
  void **v6; // rax
  void *v7; // rsi
  void **v8; // rax
  void *v9; // rsi
  char v11; // [rsp+68h] [rbp+38h] BYREF
  void *Block; // [rsp+70h] [rbp+40h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  std::unordered_set<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>>::unordered_set<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>>((__int64)this + 24);
  std::unordered_set<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>>::unordered_set<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>>((__int64)this + 88);
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  v11 = -6;
  v2 = (void **)std::make_unique<Microsoft::Diagnostics::StateDef,unsigned char &,0>(&Block, &v11);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::StateDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::StateDef>>(
    (__int64)this + 176,
    v2);
  v3 = Block;
  if ( Block )
  {
    std::vector<std::unique_ptr<Microsoft::Diagnostics::TransitionDef>>::_Tidy((__int64)Block + 8);
    operator delete(v3);
  }
  v11 = -5;
  v4 = (void **)std::make_unique<Microsoft::Diagnostics::StateDef,unsigned char &,0>(&Block, &v11);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::StateDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::StateDef>>(
    (__int64)this + 176,
    v4);
  v5 = Block;
  if ( Block )
  {
    std::vector<std::unique_ptr<Microsoft::Diagnostics::TransitionDef>>::_Tidy((__int64)Block + 8);
    operator delete(v5);
  }
  v11 = -4;
  v6 = (void **)std::make_unique<Microsoft::Diagnostics::StateDef,unsigned char &,0>(&Block, &v11);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::StateDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::StateDef>>(
    (__int64)this + 176,
    v6);
  v7 = Block;
  if ( Block )
  {
    std::vector<std::unique_ptr<Microsoft::Diagnostics::TransitionDef>>::_Tidy((__int64)Block + 8);
    operator delete(v7);
  }
  v11 = -3;
  v8 = (void **)std::make_unique<Microsoft::Diagnostics::StateDef,unsigned char &,0>(&Block, &v11);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::StateDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::StateDef>>(
    (__int64)this + 176,
    v8);
  v9 = Block;
  if ( Block )
  {
    std::vector<std::unique_ptr<Microsoft::Diagnostics::TransitionDef>>::_Tidy((__int64)Block + 8);
    operator delete(v9);
  }
  *((_QWORD *)this + 25) = **((_QWORD **)this + 22);
  return this;
}
