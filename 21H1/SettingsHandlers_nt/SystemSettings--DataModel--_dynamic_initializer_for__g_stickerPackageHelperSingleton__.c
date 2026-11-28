/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_stickerPackageHelperSingleton__ @ 0x180006620
 * Callers:
 *     <none>
 * Callees:
 *     ?_Init@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800C625C (-_Init@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEA.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800C6608 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBV-$basic_string@GU-$ch_ea_1800C6608.c)
 */

// Hidden C++ exception states: #wind=3
int SystemSettings::DataModel::_dynamic_initializer_for__g_stickerPackageHelperSingleton__()
{
  __int64 v0; // rcx

  InitializeCriticalSectionEx(&stru_180393140, 0, 0);
  dword_180393168 = 0;
  InitializeCriticalSectionEx(&stru_180393170, 0, 0);
  qword_180393198 = 0LL;
  byte_1803931A0 = 0;
  qword_1803931A8 = 0LL;
  dword_1803931B0 = -2147418113;
  qword_180393130 = (__int64)&qword_180393128;
  qword_180393128 = (__int64)&qword_180393128;
  SystemSettings::DataModel::g_stickerPackageHelperSingleton = &SystemSettings::DataModel::StickerPackageHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::StickerGalleryOperation>'};
  qword_1803931B8 = (__int64)&SystemSettings::DataModel::StickerPackageHelper::`vftable'{for `SystemSettings::DataModel::IKeyboardStickerCallback'};
  qword_1803931C0 = 0LL;
  qword_1803931C8 = 0LL;
  qword_1803931C0 = std::_List_alloc<0,std::_List_base_types<std::pair<std::wstring const,SystemSettings::DataModel::StickerPackageItem *>>>::_Buynode0(
                      v0,
                      0LL,
                      0LL);
  xmmword_1803931D0 = 0LL;
  qword_1803931E0 = 0LL;
  dword_1803931F8 = LODWORD(FLOAT_1_0);
  std::_Hash<std::_Umap_traits<std::wstring,SystemSettings::DataModel::StickerPackageItem *,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,SystemSettings::DataModel::StickerPackageItem *>>,0>>::_Init(
    &qword_1803931C0,
    8LL);
  xmmword_180393200 = 0LL;
  xmmword_180393210 = 0LL;
  word_180393220 = 0;
  qword_180393228 = 0LL;
  qword_180393230 = 0LL;
  xmmword_180393238 = 0LL;
  qword_180393248 = 0LL;
  dword_180393250 = 0;
  qword_180393258 = 0LL;
  qword_180393260 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_stickerPackageHelperSingleton__);
}
