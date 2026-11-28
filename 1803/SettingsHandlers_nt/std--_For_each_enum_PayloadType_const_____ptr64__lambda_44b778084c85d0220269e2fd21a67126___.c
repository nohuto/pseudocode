/*
 * XREFs of std::_For_each_enum_PayloadType_const_____ptr64__lambda_44b778084c85d0220269e2fd21a67126___ @ 0x18016A7E0
 * Callers:
 *     ??$PartitionFeaturesByType@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@LanguageFeaturesRegistrar@@CA?AV?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@2@@Z @ 0x18016A4A8 (--$PartitionFeaturesByType@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguag.c)
 * Callees:
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x180168688 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 *     ?push_back@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBVCbsLanguageFeature@@@Z @ 0x180169424 (-push_back@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBV.c)
 *     ??4?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18016B47C (--4-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAAEAV01@$$QEAV.c)
 *     ??A?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@QEAAAEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@1@AEBW4PayloadType@@@Z @ 0x18016B560 (--A-$map@W4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_For_each_enum_PayloadType_const_____ptr64__lambda_44b778084c85d0220269e2fd21a67126___(
        int *a1,
        int *a2,
        __int64 *a3)
{
  int *v5; // rsi
  int v6; // ecx
  __int64 v7; // r14
  const struct CbsLanguageFeature *v8; // rbx
  const struct CbsLanguageFeature *i; // rdi
  __int64 v10; // rax
  __int128 v11; // [rsp+28h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-20h]
  int v13; // [rsp+60h] [rbp+8h] BYREF

  if ( a1 != a2 )
  {
    v5 = a1;
    do
    {
      v6 = *v5;
      v13 = *v5;
      v7 = *a3;
      v11 = 0LL;
      v12 = 0LL;
      v8 = **(const struct CbsLanguageFeature ***)(v7 + 8);
      for ( i = **(const struct CbsLanguageFeature ***)v7; i != v8; i = (const struct CbsLanguageFeature *)((char *)i + 48) )
      {
        if ( *((_DWORD *)i + 10) == v6 )
        {
          std::vector<CbsLanguageFeature>::push_back((__int64 *)&v11, i);
          v6 = v13;
        }
      }
      v10 = std::map<enum PayloadType,std::vector<CbsLanguageFeature>>::operator[](*(_QWORD *)(v7 + 16), &v13);
      std::vector<CbsLanguageFeature>::operator=(v10, &v11);
      std::vector<CbsLanguageFeature>::_Tidy((__int64)&v11);
      ++v5;
    }
    while ( v5 != a2 );
  }
}
