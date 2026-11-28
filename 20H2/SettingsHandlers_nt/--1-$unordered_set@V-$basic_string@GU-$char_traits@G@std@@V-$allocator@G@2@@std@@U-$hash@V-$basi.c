/*
 * XREFs of ??1?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x18001EF98
 * Callers:
 *     __lambda_d6be27003d456e2c08b569babc080681_::operator()_::_1_::dtor$0 @ 0x18023F3C6 (__lambda_d6be27003d456e2c08b569babc080681_--operator()_--_1_--dtor$0.c)
 *     _SystemSettings::Speech::AddVoicesAction::AddVoicesAction_::_1_::dtor$2 @ 0x18024B924 (_SystemSettings--Speech--AddVoicesAction--AddVoicesAction_--_1_--dtor$2.c)
 *     _SystemSettings::Speech::AddVoicesSingleton::AddVoicesSingleton_::_1_::dtor$3 @ 0x18024C109 (_SystemSettings--Speech--AddVoicesSingleton--AddVoicesSingleton_--_1_--dtor$3.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@@2@@std@@QEAAXXZ @ 0x180037F04 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAVStic.c)
 */

void __fastcall std::unordered_set<std::wstring>::~unordered_set<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::wstring>>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 16);
  if ( v2 )
  {
    operator delete(v2);
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  std::list<std::pair<std::wstring const,SystemSettings::DataModel::StickerPackageItem *>>::clear(a1);
  operator delete(*(void **)a1);
}
