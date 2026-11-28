/*
 * XREFs of ??1?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@@2@@std@@QEAA@XZ @ 0x18003656C
 * Callers:
 *     __lambda_d6be27003d456e2c08b569babc080681_::operator()_::_1_::dtor$103 @ 0x18023D0B1 (__lambda_d6be27003d456e2c08b569babc080681_--operator()_--_1_--dtor$103.c)
 *     _SystemSettings::DataModel::_dynamic_initializer_for__g_stickerPackageHelperSingleton___::_1_::dtor$4 @ 0x180249056 (_SystemSettings--DataModel--_dynamic_initializer_for__g_stickerPackageHelperSinglet_ea_180249056.c)
 *     _SystemSettings::Speech::AddVoicesSingleton::AddVoicesSingleton_::_1_::dtor$8 @ 0x1802492ED (_SystemSettings--Speech--AddVoicesSingleton--AddVoicesSingleton_--_1_--dtor$8.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@@2@@std@@QEAAXXZ @ 0x180039510 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAVStic.c)
 */

void __fastcall std::list<std::pair<std::wstring const,SystemSettings::DataModel::StickerPackageItem *>>::~list<std::pair<std::wstring const,SystemSettings::DataModel::StickerPackageItem *>>(
        void **a1)
{
  std::list<std::pair<std::wstring const,SystemSettings::DataModel::StickerPackageItem *>>::clear(a1);
  operator delete(*a1);
}
