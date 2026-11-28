/*
 * XREFs of ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@@std@@QEAAXXZ @ 0x18005AEB0
 * Callers:
 *     ??1AddVoicesSingleton@Speech@SystemSettings@@UEAA@XZ @ 0x1800185B0 (--1AddVoicesSingleton@Speech@SystemSettings@@UEAA@XZ.c)
 *     ??1?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@@std@@QEAA@XZ @ 0x1800593EC (--1-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCbsLanguage.c)
 *     ??1?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@@std@@QEAA@XZ @ 0x180059458 (--1-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCbsLanguageFea.c)
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ @ 0x18005A398 (-QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_Freenode@?$_List_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@2@@Z @ 0x18005AE34 (-_Freenode@-$_List_buy@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$alloca_ea_18005AE34.c)
 */

void __fastcall std::list<std::pair<std::wstring const,CbsLanguageFeature>>::clear(__int64 a1)
{
  void **v2; // rdx
  void **v3; // rbx

  v2 = **(void ****)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v2 != *(void ***)a1 )
  {
    do
    {
      v3 = (void **)*v2;
      std::_List_buy<std::pair<std::wstring const,CbsLanguageFeature>>::_Freenode(a1, v2);
      v2 = v3;
    }
    while ( v3 != *(void ***)a1 );
  }
}
