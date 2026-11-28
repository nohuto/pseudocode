/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_stickerPackageHelperSingleton__ @ 0x180006620
 * Callers:
 *     <none>
 * Callees:
 *     ?_Init@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800C7EFC (-_Init@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEA.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800C82A8 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBV-$basic_string@GU-$ch_ea_1800C82A8.c)
 */

// Hidden C++ exception states: #wind=3
int SystemSettings::DataModel::_dynamic_initializer_for__g_stickerPackageHelperSingleton__()
{
  __int64 v0; // rcx

  InitializeCriticalSectionEx(&stru_180394180, 0, 0);
  dword_1803941A8 = 0;
  InitializeCriticalSectionEx(&stru_1803941B0, 0, 0);
  qword_1803941D8 = 0LL;
  byte_1803941E0 = 0;
  qword_1803941E8 = 0LL;
  dword_1803941F0 = -2147418113;
  qword_180394170 = (__int64)&qword_180394168;
  qword_180394168 = (__int64)&qword_180394168;
  SystemSettings::DataModel::g_stickerPackageHelperSingleton = &SystemSettings::DataModel::StickerPackageHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::StickerGalleryOperation>'};
  qword_1803941F8 = (__int64)&SystemSettings::DataModel::StickerPackageHelper::`vftable'{for `SystemSettings::DataModel::IKeyboardStickerCallback'};
  qword_180394200 = 0LL;
  qword_180394208 = 0LL;
  qword_180394200 = std::_List_alloc<0,std::_List_base_types<std::pair<std::wstring const,SystemSettings::DataModel::StickerPackageItem *>>>::_Buynode0(
                      v0,
                      0LL,
                      0LL);
  xmmword_180394210 = 0LL;
  qword_180394220 = 0LL;
  dword_180394238 = LODWORD(FLOAT_1_0);
  std::_Hash<std::_Umap_traits<std::wstring,SystemSettings::DataModel::StickerPackageItem *,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,SystemSettings::DataModel::StickerPackageItem *>>,0>>::_Init(
    &qword_180394200,
    8LL);
  xmmword_180394240 = 0LL;
  xmmword_180394250 = 0LL;
  word_180394260 = 0;
  qword_180394268 = 0LL;
  qword_180394270 = 0LL;
  xmmword_180394278 = 0LL;
  qword_180394288 = 0LL;
  dword_180394290 = 0;
  qword_180394298 = 0LL;
  qword_1803942A0 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_stickerPackageHelperSingleton__);
}
