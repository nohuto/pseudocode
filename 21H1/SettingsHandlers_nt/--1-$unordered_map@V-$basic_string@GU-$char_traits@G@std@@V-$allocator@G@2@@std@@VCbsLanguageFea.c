/*
 * XREFs of ??1?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@@std@@QEAA@XZ @ 0x1800D0178
 * Callers:
 *     ??1AddVoicesSingleton@Speech@SystemSettings@@UEAA@XZ @ 0x1800D007C (--1AddVoicesSingleton@Speech@SystemSettings@@UEAA@XZ.c)
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ @ 0x1800D04AC (-QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ.c)
 *     _SystemSettings::Speech::AddVoicesSingleton::QueryVoicePackages_::_1_::dtor$3 @ 0x18024812E (_SystemSettings--Speech--AddVoicesSingleton--QueryVoicePackages_--_1_--dtor$3.c)
 * Callees:
 *     ?_Freenode@?$_List_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@2@@Z @ 0x1800D2CE4 (-_Freenode@-$_List_buy@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 */

void __fastcall std::unordered_map<std::wstring,CbsLanguageFeature>::~unordered_map<std::wstring,CbsLanguageFeature>(
        __int64 a1)
{
  void *v2; // rcx
  _QWORD *v3; // rdx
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
      std::_List_buy<std::pair<std::wstring const,CbsLanguageFeature>>::_Freenode();
      v4 = *(_QWORD **)a1;
      v3 = v5;
    }
    while ( v5 != *(_QWORD **)a1 );
  }
  operator delete(v4);
}
