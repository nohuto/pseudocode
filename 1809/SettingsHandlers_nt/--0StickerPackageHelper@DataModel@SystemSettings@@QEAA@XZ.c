/*
 * XREFs of ??0StickerPackageHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800171BC
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_stickerPackageHelperSingleton__ @ 0x1800025F0 (SystemSettings--DataModel--_dynamic_initializer_for__g_stickerPackageHelperSingleton__.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@PEAX@2@PEAU32@0@Z @ 0x180027B28 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBV-$basic_string@GU-$ch_ea_180027B28.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x18002851C (-_Init@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_KV.c)
 *     ??0?$CSingletonHelper@W4StickerGalleryOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180043494 (--0-$CSingletonHelper@W4StickerGalleryOperation@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 */

// Hidden C++ exception states: #wind=3
void *__fastcall SystemSettings::DataModel::StickerPackageHelper::StickerPackageHelper(
        SystemSettings::DataModel::StickerPackageHelper *this)
{
  __int64 v1; // rcx

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::StickerGalleryOperation>::CSingletonHelper<enum SystemSettings::DataModel::StickerGalleryOperation>(this);
  SystemSettings::DataModel::g_stickerPackageHelperSingleton = &SystemSettings::DataModel::StickerPackageHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::StickerGalleryOperation>'};
  qword_1803E3208 = (__int64)&SystemSettings::DataModel::StickerPackageHelper::`vftable'{for `SystemSettings::DataModel::IKeyboardStickerCallback'};
  qword_1803E3210 = 0LL;
  qword_1803E3218 = 0LL;
  qword_1803E3210 = std::_List_alloc<0,std::_List_base_types<std::pair<std::wstring const,unsigned __int64>>>::_Buynode0(
                      v1,
                      0LL,
                      0LL);
  xmmword_1803E3220 = 0LL;
  qword_1803E3230 = 0LL;
  dword_1803E3248 = LODWORD(FLOAT_1_0);
  std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::_Init(
    &qword_1803E3210,
    8LL);
  xmmword_1803E3250 = 0LL;
  qword_1803E3260 = 0LL;
  qword_1803E3268 = 0LL;
  word_1803E3270 = 0;
  qword_1803E3278 = 0LL;
  qword_1803E3280 = 0LL;
  qword_1803E3288 = 0LL;
  qword_1803E3290 = 0LL;
  qword_1803E3298 = 0LL;
  dword_1803E32A0 = 0;
  qword_1803E32A8 = 0LL;
  qword_1803E32B0 = 0LL;
  return &SystemSettings::DataModel::g_stickerPackageHelperSingleton;
}
