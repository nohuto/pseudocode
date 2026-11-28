/*
 * XREFs of ??0CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800210F8
 * Callers:
 *     SystemSettings::Accessibility::_dynamic_initializer_for__g_brailleLogicSingleton__ @ 0x180003D30 (SystemSettings--Accessibility--_dynamic_initializer_for__g_brailleLogicSingleton__.c)
 * Callees:
 *     ?_Init@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x180037200 (-_Init@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x1800386B4 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@2@XZ @ 0x180038700 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_180038700.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@2@PEAU32@0@Z @ 0x1800395A4 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBV-$basic_string@GU-$ch_ea_1800395A4.c)
 *     ??$make_shared@VBrailleInstaller@Accessibility@SystemSettings@@@std@@YA?AV?$shared_ptr@VBrailleInstaller@Accessibility@SystemSettings@@@0@XZ @ 0x18003B7C4 (--$make_shared@VBrailleInstaller@Accessibility@SystemSettings@@@std@@YA-AV-$shared_ptr@VBrailleI.c)
 *     ??$make_shared@VBrailleDriverSwitcher@Accessibility@SystemSettings@@@std@@YA?AV?$shared_ptr@VBrailleDriverSwitcher@Accessibility@SystemSettings@@@0@XZ @ 0x18003B830 (--$make_shared@VBrailleDriverSwitcher@Accessibility@SystemSettings@@@std@@YA-AV-$shared_ptr@VBra.c)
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
  dword_18039F408 = 0;
  hObject = 0LL;
  word_18039F428 = 0;
  byte_18039F42A = 0;
  InitializeCriticalSectionEx(&stru_18039F430, 0, 0);
  dword_18039F458 = 0;
  InitializeCriticalSectionEx(&stru_18039F460, 0, 0);
  hEvent = 0LL;
  byte_18039F490 = 0;
  Cookie = 0LL;
  LODWORD(dword_18039F4A0) = -2147418113;
  qword_18039F420 = (__int64)&qword_18039F418;
  qword_18039F418 = (__int64)&qword_18039F418;
  SystemSettings::Accessibility::g_brailleLogicSingleton = &SystemSettings::Accessibility::CBrailleLogicSingleton::`vftable';
  byte_18039F4A8 = 0;
  _InterlockedExchange(&dword_18039F4AC, 0);
  std::make_shared<SystemSettings::Accessibility::BrailleInstaller>(&qword_18039F4B0);
  std::make_shared<SystemSettings::Accessibility::BrailleDriverSwitcher>(&qword_18039F4C0);
  qword_18039F4E8 = 7LL;
  qword_18039F4E0 = 0LL;
  word_18039F4D0 = 0;
  xmmword_18039F4F0 = 0LL;
  qword_18039F500 = 0LL;
  qword_18039F508 = 0LL;
  qword_18039F510 = 0LL;
  qword_18039F508 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::wstring>>>::_Buyheadnode(v1);
  qword_18039F518 = 0LL;
  xmmword_18039F520 = 0LL;
  xmmword_18039F530 = 0LL;
  qword_18039F540 = 0LL;
  qword_18039F548 = 0LL;
  qword_18039F550 = 0LL;
  qword_18039F548 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::wstring>>>::_Buyheadnode(v2);
  qword_18039F558 = 0LL;
  qword_18039F560 = 0LL;
  qword_18039F558 = std::_List_alloc<0,std::_List_base_types<std::pair<std::wstring const,std::wstring>>>::_Buynode0(
                      v3,
                      0LL,
                      0LL);
  qword_18039F568 = 0LL;
  xmmword_18039F570 = 0LL;
  dword_18039F590 = 1065353216;
  std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Init(
    &qword_18039F558,
    8LL);
  qword_18039F598 = 0LL;
  xmmword_18039F5A0 = 0LL;
  qword_18039F5B0 = 0LL;
  qword_18039F5B8 = 0LL;
  qword_18039F5B0 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::wstring>>>::_Buyheadnode(v4);
  qword_18039F5C0 = 0LL;
  qword_18039F5C8 = 0LL;
  qword_18039F5C0 = std::_List_alloc<0,std::_List_base_types<std::pair<std::wstring const,std::wstring>>>::_Buynode0(
                      v5,
                      0LL,
                      0LL);
  xmmword_18039F5D0 = 0LL;
  qword_18039F5E0 = 0LL;
  dword_18039F5F8 = 1065353216;
  std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Init(
    &qword_18039F5C0,
    8LL);
  qword_18039F600 = 0LL;
  qword_18039F608 = 0LL;
  qword_18039F600 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::vector<std::pair<std::wstring,std::wstring>>>>>::_Buyheadnode(v6);
  xmmword_18039F610 = 0LL;
  xmmword_18039F620 = 0LL;
  xmmword_18039F630 = 0LL;
  xmmword_18039F640 = 0LL;
  xmmword_18039F650 = 0LL;
  dword_18039F408 = 2;
  return &SystemSettings::Accessibility::g_brailleLogicSingleton;
}
