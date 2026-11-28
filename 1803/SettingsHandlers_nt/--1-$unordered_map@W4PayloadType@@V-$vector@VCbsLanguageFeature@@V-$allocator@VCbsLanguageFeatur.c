/*
 * XREFs of ??1?$unordered_map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$hash@W4PayloadType@@@3@U?$equal_to@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@QEAA@XZ @ 0x18004E2E4
 * Callers:
 *     ??$UninstallFeatures@$$A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z@LanguageFeaturesUninstaller@@QEBA?AW4FutureAction@@A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@ZVPayloadTypesMask@@@Z @ 0x18015EF20 (--$UninstallFeatures@$$A6AXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@.c)
 *     _LanguageFeaturesUninstaller::UninstallFeatures_void___cdecl(std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature____const_&___ptr64)__::_1_::dtor$1 @ 0x18015F1C4 (_LanguageFeaturesUninstaller--UninstallFeatures_void___cdecl(std--vector_CbsLanguag_ea_18015F1C4.c)
 * Callees:
 *     ??_G?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@QEAAPEAXI@Z @ 0x180162930 (--_G-$pair@$$CBW4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@.c)
 */

void __fastcall std::unordered_map<enum PayloadType,std::vector<CbsLanguageFeature>>::~unordered_map<enum PayloadType,std::vector<CbsLanguageFeature>>(
        __int64 a1)
{
  void *v2; // rcx
  _QWORD *v3; // rsi
  _QWORD *v4; // rcx
  _QWORD *v5; // rbx

  v2 = *(void **)(a1 + 16);
  if ( v2 )
  {
    operator delete(v2);
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  v3 = **(_QWORD ***)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  v4 = *(_QWORD **)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v3 != v4 )
  {
    do
    {
      v5 = (_QWORD *)*v3;
      std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>::`scalar deleting destructor'(v3 + 2);
      operator delete(v3);
      v4 = *(_QWORD **)a1;
      v3 = v5;
    }
    while ( v5 != *(_QWORD **)a1 );
  }
  operator delete(v4);
}
