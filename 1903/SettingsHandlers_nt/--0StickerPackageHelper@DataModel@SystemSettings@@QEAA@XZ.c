/*
 * XREFs of ??0StickerPackageHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180016C1C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_stickerPackageHelperSingleton__ @ 0x1800027A0 (SystemSettings--DataModel--_dynamic_initializer_for__g_stickerPackageHelperSingleton__.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@PEAX@2@PEAU32@0@Z @ 0x180028FF8 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBV-$basic_string@GU-$ch_ea_180028FF8.c)
 *     ??0?$CSingletonHelper@W4StickerGalleryOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180054518 (--0-$CSingletonHelper@W4StickerGalleryOperation@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x180054804 (-_Init@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEA.c)
 */

// Hidden C++ exception states: #wind=3
void *__fastcall SystemSettings::DataModel::StickerPackageHelper::StickerPackageHelper(
        SystemSettings::DataModel::StickerPackageHelper *this)
{
  __int64 v1; // rcx

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::StickerGalleryOperation>::CSingletonHelper<enum SystemSettings::DataModel::StickerGalleryOperation>(this);
  SystemSettings::DataModel::g_stickerPackageHelperSingleton = &SystemSettings::DataModel::StickerPackageHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::StickerGalleryOperation>'};
  qword_180368188 = (__int64)&SystemSettings::DataModel::StickerPackageHelper::`vftable'{for `SystemSettings::DataModel::IKeyboardStickerCallback'};
  qword_180368190 = 0LL;
  qword_180368198 = 0LL;
  qword_180368190 = std::_List_alloc<0,std::_List_base_types<std::pair<std::wstring const,unsigned __int64>>>::_Buynode0(
                      v1,
                      0LL,
                      0LL);
  xmmword_1803681A0 = 0LL;
  qword_1803681B0 = 0LL;
  dword_1803681C8 = LODWORD(FLOAT_1_0);
  std::_Hash<std::_Umap_traits<std::wstring,SystemSettings::DataModel::StickerPackageItem *,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,SystemSettings::DataModel::StickerPackageItem *>>,0>>::_Init(
    &qword_180368190,
    8LL);
  xmmword_1803681D0 = 0LL;
  qword_1803681E0 = 0LL;
  qword_1803681E8 = 0LL;
  word_1803681F0 = 0;
  qword_1803681F8 = 0LL;
  qword_180368200 = 0LL;
  qword_180368208 = 0LL;
  qword_180368210 = 0LL;
  qword_180368218 = 0LL;
  dword_180368220 = 0;
  qword_180368228 = 0LL;
  qword_180368230 = 0LL;
  return &SystemSettings::DataModel::g_stickerPackageHelperSingleton;
}
