/*
 * XREFs of ??1?$list@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18004E27C
 * Callers:
 *     _std::unordered_map_enum_PayloadType_std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature____std::hash_enum_PayloadType__std::equal_to_enum_PayloadType__std::allocator_std::pair_enum_PayloadType_const__std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature_________::unordered_map_enum_PayloadType_std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature____std::hash_enum_PayloadType__std::equal_to_enum_PayloadType__std::allocator_std::pair_enum_PayloadType_const__std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature__________::_1_::dtor$1 @ 0x18004E175 (_std--unordered_map_enum_PayloadType_std--vector_CbsLanguageFeature_std--allocator_CbsLanguageFe.c)
 * Callees:
 *     ??_G?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@QEAAPEAXI@Z @ 0x180162930 (--_G-$pair@$$CBW4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@.c)
 */

void __fastcall std::list<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>::~list<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>(
        __int64 a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx

  v2 = **(_QWORD ***)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  v3 = *(_QWORD **)a1;
  if ( v2 != v3 )
  {
    do
    {
      v4 = (_QWORD *)*v2;
      std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>::`scalar deleting destructor'(v2 + 2);
      operator delete(v2);
      v3 = *(_QWORD **)a1;
      v2 = v4;
    }
    while ( v4 != *(_QWORD **)a1 );
  }
  operator delete(v3);
}
