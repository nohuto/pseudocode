/*
 * XREFs of ??0CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAA@XZ @ 0x18001D43C
 * Callers:
 *     SystemSettings::Accessibility::_dynamic_initializer_for__g_brailleLogicSingleton__ @ 0x180003C00 (SystemSettings--Accessibility--_dynamic_initializer_for__g_brailleLogicSingleton__.c)
 * Callees:
 *     ?_Init@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x180032740 (-_Init@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x180033BF4 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@2@XZ @ 0x180033C40 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_180033C40.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@2@PEAU32@0@Z @ 0x180034AE4 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBV-$basic_string@GU-$ch_ea_180034AE4.c)
 *     ??$make_shared@VBrailleInstaller@Accessibility@SystemSettings@@@std@@YA?AV?$shared_ptr@VBrailleInstaller@Accessibility@SystemSettings@@@0@XZ @ 0x180036BB4 (--$make_shared@VBrailleInstaller@Accessibility@SystemSettings@@@std@@YA-AV-$shared_ptr@VBrailleI.c)
 *     ??$make_shared@VBrailleDriverSwitcher@Accessibility@SystemSettings@@@std@@YA?AV?$shared_ptr@VBrailleDriverSwitcher@Accessibility@SystemSettings@@@0@XZ @ 0x180036C20 (--$make_shared@VBrailleDriverSwitcher@Accessibility@SystemSettings@@@std@@YA-AV-$shared_ptr@VBra.c)
 */

// Hidden C++ exception states: #wind=17
void *__fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::CBrailleLogicSingleton(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx

  SystemSettings::Accessibility::g_brailleLogicSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  dword_180399208 = 0;
  hObject = 0LL;
  word_180399228 = 0;
  byte_18039922A = 0;
  InitializeCriticalSectionEx(&stru_180399230, 0, 0);
  dword_180399258 = 0;
  InitializeCriticalSectionEx(&stru_180399260, 0, 0);
  hEvent = 0LL;
  byte_180399290 = 0;
  Cookie = 0LL;
  dword_1803992A0 = -2147418113;
  qword_180399220 = (__int64)&qword_180399218;
  qword_180399218 = (__int64)&qword_180399218;
  SystemSettings::Accessibility::g_brailleLogicSingleton = &SystemSettings::Accessibility::CBrailleLogicSingleton::`vftable';
  byte_1803992A8 = 0;
  _InterlockedExchange(&dword_1803992AC, 0);
  std::make_shared<SystemSettings::Accessibility::BrailleInstaller>(&qword_1803992B0);
  std::make_shared<SystemSettings::Accessibility::BrailleDriverSwitcher>(&qword_1803992C0);
  qword_1803992E8 = 7LL;
  qword_1803992E0 = 0LL;
  word_1803992D0 = 0;
  xmmword_1803992F0 = 0LL;
  qword_180399300 = 0LL;
  qword_180399308 = 0LL;
  qword_180399310 = 0LL;
  qword_180399308 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::wstring>>>::_Buyheadnode(v1);
  qword_180399318 = 0LL;
  xmmword_180399320 = 0LL;
  xmmword_180399330 = 0LL;
  qword_180399340 = 0LL;
  qword_180399348 = 0LL;
  qword_180399350 = 0LL;
  qword_180399348 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::wstring>>>::_Buyheadnode(v2);
  qword_180399358 = 0LL;
  qword_180399360 = 0LL;
  qword_180399358 = std::_List_alloc<0,std::_List_base_types<std::pair<std::wstring const,std::wstring>>>::_Buynode0(
                      v3,
                      0LL,
                      0LL);
  qword_180399368 = 0LL;
  xmmword_180399370 = 0LL;
  dword_180399390 = 1065353216;
  std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Init(
    &qword_180399358,
    8LL);
  qword_180399398 = 0LL;
  xmmword_1803993A0 = 0LL;
  qword_1803993B0 = 0LL;
  qword_1803993B8 = 0LL;
  qword_1803993B0 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::wstring>>>::_Buyheadnode(v4);
  qword_1803993C0 = 0LL;
  qword_1803993C8 = 0LL;
  qword_1803993C0 = std::_List_alloc<0,std::_List_base_types<std::pair<std::wstring const,std::wstring>>>::_Buynode0(
                      v5,
                      0LL,
                      0LL);
  xmmword_1803993D0 = 0LL;
  qword_1803993E0 = 0LL;
  dword_1803993F8 = 1065353216;
  std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Init(
    &qword_1803993C0,
    8LL);
  qword_180399400 = 0LL;
  qword_180399408 = 0LL;
  qword_180399400 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::vector<std::pair<std::wstring,std::wstring>>>>>::_Buyheadnode(v6);
  xmmword_180399410 = 0LL;
  xmmword_180399420 = 0LL;
  xmmword_180399430 = 0LL;
  xmmword_180399440 = 0LL;
  xmmword_180399450 = 0LL;
  return &SystemSettings::Accessibility::g_brailleLogicSingleton;
}
