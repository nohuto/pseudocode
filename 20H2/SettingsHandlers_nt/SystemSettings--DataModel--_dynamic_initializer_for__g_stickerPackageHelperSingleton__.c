/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_stickerPackageHelperSingleton__ @ 0x180006610
 * Callers:
 *     <none>
 * Callees:
 *     ?_Init@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800C773C (-_Init@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEA.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800C7AE8 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBV-$basic_string@GU-$ch_ea_1800C7AE8.c)
 */

// Hidden C++ exception states: #wind=3
int SystemSettings::DataModel::_dynamic_initializer_for__g_stickerPackageHelperSingleton__()
{
  __int64 v0; // rcx

  InitializeCriticalSectionEx(&stru_1803992B0, 0, 0);
  dword_1803992D8 = 0;
  InitializeCriticalSectionEx(&stru_1803992E0, 0, 0);
  qword_180399308 = 0LL;
  byte_180399310 = 0;
  qword_180399318 = 0LL;
  dword_180399320 = -2147418113;
  qword_1803992A0 = (__int64)&qword_180399298;
  qword_180399298 = (__int64)&qword_180399298;
  SystemSettings::DataModel::g_stickerPackageHelperSingleton = &SystemSettings::DataModel::StickerPackageHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::StickerGalleryOperation>'};
  qword_180399328 = (__int64)&SystemSettings::DataModel::StickerPackageHelper::`vftable'{for `SystemSettings::DataModel::IKeyboardStickerCallback'};
  qword_180399330 = 0LL;
  qword_180399338 = 0LL;
  qword_180399330 = std::_List_alloc<0,std::_List_base_types<std::pair<std::wstring const,SystemSettings::DataModel::StickerPackageItem *>>>::_Buynode0(
                      v0,
                      0LL,
                      0LL);
  xmmword_180399340 = 0LL;
  qword_180399350 = 0LL;
  dword_180399368 = LODWORD(FLOAT_1_0);
  std::_Hash<std::_Umap_traits<std::wstring,SystemSettings::DataModel::StickerPackageItem *,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,SystemSettings::DataModel::StickerPackageItem *>>,0>>::_Init(
    &qword_180399330,
    8LL);
  xmmword_180399370 = 0LL;
  xmmword_180399380 = 0LL;
  word_180399390 = 0;
  qword_180399398 = 0LL;
  qword_1803993A0 = 0LL;
  xmmword_1803993A8 = 0LL;
  qword_1803993B8 = 0LL;
  dword_1803993C0 = 0;
  qword_1803993C8 = 0LL;
  qword_1803993D0 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_stickerPackageHelperSingleton__);
}
