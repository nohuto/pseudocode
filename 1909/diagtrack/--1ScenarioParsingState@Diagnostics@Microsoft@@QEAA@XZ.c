/*
 * XREFs of ??1ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180160328
 * Callers:
 *     ?ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x180161178 (-ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXML.c)
 *     _Microsoft::Diagnostics::ScenarioXmlLoader::ParseOneScenario_::_1_::dtor$0 @ 0x18016159F (_Microsoft--Diagnostics--ScenarioXmlLoader--ParseOneScenario_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??1?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180053888 (--1-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800E5070 (-erase@-$_Tree@V-$_Tmap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$shared_ptr@$$CBVI.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18011D200 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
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
  void **v18; // rbx
  __int64 *v19; // rsi
  void *v20; // rcx
  __int64 *v21; // rcx
  __int64 v22; // [rsp+30h] [rbp+8h] BYREF

  v1 = (void **)(this + 51);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::erase(
    this + 51,
    &v22,
    *this[51],
    this[51]);
  std::_Deallocate<16,0>(*v1, 0x40uLL);
  v3 = (std::_Ref_count_base *)this[49];
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = (std::_Ref_count_base *)this[47];
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  v5 = this[43];
  if ( v5 )
  {
    v6 = this[44];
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
      v5 = this[43];
    }
    std::_Deallocate<16,0>(v5, ((char *)this[45] - (char *)v5) & 0xFFFFFFFFFFFFFFF0uLL);
    this[43] = 0LL;
    this[44] = 0LL;
    this[45] = 0LL;
  }
  v8 = this[40];
  if ( v8 )
  {
    v9 = this[41];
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
      v8 = this[40];
    }
    std::_Deallocate<16,0>(v8, ((char *)this[42] - (char *)v8) & 0xFFFFFFFFFFFFFFF0uLL);
    this[40] = 0LL;
    this[41] = 0LL;
    this[42] = 0LL;
  }
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)(this + 37));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)(this + 34));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)(this + 31));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)(this + 28));
  v11 = this[25];
  if ( v11 )
  {
    v12 = this[26];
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
      v11 = this[25];
    }
    std::_Deallocate<16,0>(v11, ((char *)this[27] - (char *)v11) & 0xFFFFFFFFFFFFFFF0uLL);
    this[25] = 0LL;
    this[26] = 0LL;
    this[27] = 0LL;
  }
  v14 = this[22];
  if ( v14 )
  {
    v15 = this[23];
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
      v14 = this[22];
    }
    std::_Deallocate<16,0>(v14, ((char *)this[24] - (char *)v14) & 0xFFFFFFFFFFFFFFF0uLL);
    this[22] = 0LL;
    this[23] = 0LL;
    this[24] = 0LL;
  }
  v17 = (std::_Ref_count_base *)this[21];
  if ( v17 )
    std::_Ref_count_base::_Decref(v17);
  v18 = (void **)(this + 14);
  while ( this[18] )
    std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(this + 14);
  v19 = this[16];
  while ( v19 )
  {
    v19 = (__int64 *)((char *)v19 - 1);
    v20 = (void *)this[15][(_QWORD)v19];
    if ( v20 )
      std::_Deallocate<16,0>(v20, 0x28uLL);
  }
  v21 = this[15];
  if ( v21 )
    std::_Deallocate<16,0>(v21, 8LL * (_QWORD)this[16]);
  this[16] = 0LL;
  this[15] = 0LL;
  std::_Deallocate<16,0>(*v18, 0x10uLL);
  *v18 = 0LL;
  std::wstring::_Tidy_deallocate((__int64)(this + 10));
  std::wstring::_Tidy_deallocate((__int64)(this + 6));
  std::wstring::_Tidy_deallocate((__int64)(this + 2));
}
