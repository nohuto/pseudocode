/*
 * XREFs of ??$PartitionFeaturesByType@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@LanguageFeaturesRegistrar@@CA?AV?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@2@@Z @ 0x18016A4A8
 * Callers:
 *     ??$?0V?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@$06@LanguageFeaturesRegistrar@@QEAA@AEBV?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@AEAY06$$CBW4PayloadType@@@Z @ 0x180169C38 (--$-0V-$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@$06@LanguageFeaturesRegistrar@@Q.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@2@XZ @ 0x1800068E0 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBW4PayloadType@@V-$vector@VCbsLan.c)
 *     std::_For_each_enum_PayloadType_const_____ptr64__lambda_44b778084c85d0220269e2fd21a67126___ @ 0x18016A7E0 (std--_For_each_enum_PayloadType_const_____ptr64__lambda_44b778084c85d0220269e2fd21a67126___.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall LanguageFeaturesRegistrar::PartitionFeaturesByType<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  _QWORD v7[4]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+78h] [rbp+28h] BYREF
  __int64 v9; // [rsp+80h] [rbp+30h] BYREF
  _QWORD *v10; // [rsp+88h] [rbp+38h] BYREF

  v9 = a3;
  v8 = a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  *a1 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>>::_Buyheadnode();
  v7[0] = &v8;
  v7[1] = &v9;
  v7[2] = a1;
  v10 = v7;
  std::_For_each_enum_PayloadType_const_____ptr64__lambda_44b778084c85d0220269e2fd21a67126___(*a4, a4[1], &v10);
  return a1;
}
