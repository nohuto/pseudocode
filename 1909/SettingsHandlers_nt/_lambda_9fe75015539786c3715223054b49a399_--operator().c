/*
 * XREFs of _lambda_9fe75015539786c3715223054b49a399_::operator() @ 0x180059718
 * Callers:
 *     ??$PartitionFeaturesByType@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@LanguageFeaturesRegistrar@@CA?AV?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@2@@Z @ 0x18012A9CC (--$PartitionFeaturesByType@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguag.c)
 * Callees:
 *     ??A?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@QEAAAEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@1@AEBW4PayloadType@@@Z @ 0x18012D860 (--A-$map@W4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x18013216C (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 *     ?push_back@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBVCbsLanguageFeature@@@Z @ 0x180132F9C (-push_back@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_9fe75015539786c3715223054b49a399_::operator()(__int64 **a1, int a2)
{
  __int64 v3; // rbx
  __int64 i; // rdi
  __int64 v5; // rbx
  __int128 v7; // [rsp+28h] [rbp-18h] BYREF
  __int64 v8; // [rsp+38h] [rbp-8h]
  int v9; // [rsp+58h] [rbp+18h] BYREF

  v9 = a2;
  v7 = 0LL;
  v8 = 0LL;
  v3 = *a1[1];
  for ( i = **a1; i != v3; i += 48LL )
  {
    if ( *(_DWORD *)(i + 40) == a2 )
    {
      std::vector<CbsLanguageFeature>::push_back(&v7, i);
      a2 = v9;
    }
  }
  v5 = std::map<enum PayloadType,std::vector<CbsLanguageFeature>>::operator[](a1[2], &v9);
  if ( (__int128 *)v5 != &v7 )
  {
    std::vector<CbsLanguageFeature>::_Tidy(v5);
    *(_OWORD *)v5 = v7;
    *(_QWORD *)(v5 + 16) = v8;
    v7 = 0LL;
    v8 = 0LL;
  }
  return std::vector<CbsLanguageFeature>::_Tidy(&v7);
}
