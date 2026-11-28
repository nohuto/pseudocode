/*
 * XREFs of ??$PartitionFeaturesByType@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@LanguageFeaturesRegistrar@@CA?AV?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@2@@Z @ 0x180129C6C
 * Callers:
 *     ??$?0V?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@$00@LanguageFeaturesRegistrar@@QEAA@AEBV?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@AEAY00$$CBW4PayloadType@@@Z @ 0x180057590 (--$-0V-$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@$00@LanguageFeaturesRegistrar@@Q.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@2@XZ @ 0x180011D5C (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBW4PayloadType@@V-$vector@VCbsLan.c)
 *     _lambda_9fe75015539786c3715223054b49a399_::operator() @ 0x180059248 (_lambda_9fe75015539786c3715223054b49a399_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall LanguageFeaturesRegistrar::PartitionFeaturesByType<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rdi
  int *v7; // rsi
  unsigned __int64 v8; // rbp
  __int64 *v10[9]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+88h] [rbp+10h] BYREF
  __int64 v12; // [rsp+90h] [rbp+18h] BYREF

  v12 = a3;
  v11 = a2;
  v6 = 0LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  *a1 = (__int64)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>>::_Buyheadnode();
  v10[0] = &v11;
  v10[1] = &v12;
  v10[2] = a1;
  v7 = *(int **)a4;
  v8 = (unsigned __int64)(*(_QWORD *)(a4 + 8) - *(_QWORD *)a4 + 3LL) >> 2;
  if ( *(_QWORD *)a4 > *(_QWORD *)(a4 + 8) )
    v8 = 0LL;
  if ( v8 )
  {
    do
    {
      lambda_9fe75015539786c3715223054b49a399_::operator()(v10, *v7++);
      ++v6;
    }
    while ( v6 != v8 );
  }
  return a1;
}
