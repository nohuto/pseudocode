/*
 * XREFs of ??1ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015EADC
 * Callers:
 *     ?ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x18015F6F4 (-ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXML.c)
 *     _Microsoft::Diagnostics::ScenarioXmlLoader::ParseOneScenario_::_1_::dtor$0 @ 0x18015F942 (_Microsoft--Diagnostics--ScenarioXmlLoader--ParseOneScenario_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??1?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18006BBC0 (--1-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180094C88 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioParsingState::~ScenarioParsingState(__int64 **this)
{
  void **v1; // rbx
  std::_Ref_count_base *v3; // rcx
  std::_Ref_count_base *v4; // rcx
  __int64 *v5; // rbx
  __int64 *v6; // rsi
  std::_Ref_count_base *v7; // rcx
  __int64 *v8; // rbx
  __int64 *v9; // rsi
  std::_Ref_count_base *v10; // rcx
  __int64 *v11; // rbx
  __int64 *v12; // rsi
  std::_Ref_count_base *v13; // rcx
  __int64 *v14; // rbx
  __int64 *v15; // rsi
  std::_Ref_count_base *v16; // rcx
  std::_Ref_count_base *v17; // rcx
  __int64 v18; // [rsp+30h] [rbp+8h] BYREF

  v1 = (void **)(this + 41);
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>>,0>>::erase(
    this + 41,
    &v18,
    *this[41],
    this[41]);
  std::_Deallocate<16,0>(*v1, (const struct std::nothrow_t *)0x40);
  v3 = (std::_Ref_count_base *)this[39];
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = (std::_Ref_count_base *)this[37];
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  v5 = this[33];
  if ( v5 )
  {
    v6 = this[34];
    if ( v5 != v6 )
    {
      do
      {
        v7 = (std::_Ref_count_base *)v5[1];
        if ( v7 )
          std::_Ref_count_base::_Decref(v7);
        v5 += 2;
      }
      while ( v5 != v6 );
      v5 = this[33];
    }
    std::_Deallocate<16,0>(v5, (const struct std::nothrow_t *)(((char *)this[35] - (char *)v5) & 0xFFFFFFFFFFFFFFF0uLL));
    this[33] = 0LL;
    this[34] = 0LL;
    this[35] = 0LL;
  }
  v8 = this[30];
  if ( v8 )
  {
    v9 = this[31];
    if ( v8 != v9 )
    {
      do
      {
        v10 = (std::_Ref_count_base *)v8[1];
        if ( v10 )
          std::_Ref_count_base::_Decref(v10);
        v8 += 2;
      }
      while ( v8 != v9 );
      v8 = this[30];
    }
    std::_Deallocate<16,0>(v8, (const struct std::nothrow_t *)(((char *)this[32] - (char *)v8) & 0xFFFFFFFFFFFFFFF0uLL));
    this[30] = 0LL;
    this[31] = 0LL;
    this[32] = 0LL;
  }
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)(this + 27));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)(this + 24));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)(this + 21));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)(this + 18));
  v11 = this[15];
  if ( v11 )
  {
    v12 = this[16];
    if ( v11 != v12 )
    {
      do
      {
        v13 = (std::_Ref_count_base *)v11[1];
        if ( v13 )
          std::_Ref_count_base::_Decref(v13);
        v11 += 2;
      }
      while ( v11 != v12 );
      v11 = this[15];
    }
    std::_Deallocate<16,0>(
      v11,
      (const struct std::nothrow_t *)(((char *)this[17] - (char *)v11) & 0xFFFFFFFFFFFFFFF0uLL));
    this[15] = 0LL;
    this[16] = 0LL;
    this[17] = 0LL;
  }
  v14 = this[12];
  if ( v14 )
  {
    v15 = this[13];
    if ( v14 != v15 )
    {
      do
      {
        v16 = (std::_Ref_count_base *)v14[1];
        if ( v16 )
          std::_Ref_count_base::_Decref(v16);
        v14 += 2;
      }
      while ( v14 != v15 );
      v14 = this[12];
    }
    std::_Deallocate<16,0>(
      v14,
      (const struct std::nothrow_t *)(((char *)this[14] - (char *)v14) & 0xFFFFFFFFFFFFFFF0uLL));
    this[12] = 0LL;
    this[13] = 0LL;
    this[14] = 0LL;
  }
  v17 = (std::_Ref_count_base *)this[11];
  if ( v17 )
    std::_Ref_count_base::_Decref(v17);
  std::wstring::_Tidy_deallocate((__int64)(this + 6));
  std::wstring::_Tidy_deallocate((__int64)(this + 2));
}
