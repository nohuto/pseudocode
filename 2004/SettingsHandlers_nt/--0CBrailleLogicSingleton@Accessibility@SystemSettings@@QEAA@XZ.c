/*
 * XREFs of ??0CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAA@XZ @ 0x180022018
 * Callers:
 *     SystemSettings::Accessibility::_dynamic_initializer_for__g_brailleLogicSingleton__ @ 0x180003D60 (SystemSettings--Accessibility--_dynamic_initializer_for__g_brailleLogicSingleton__.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2107_32863737@@@details@wil@@QEAA_NXZ @ 0x180037DE4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2107_32863737@@@details.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800386B0 (-_Init@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x180039CC0 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@2@XZ @ 0x180039D0C (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_180039D0C.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@2@PEAU32@0@Z @ 0x18003ABB0 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBV-$basic_string@GU-$ch_ea_18003ABB0.c)
 *     ??$make_shared@VBrailleInstaller@Accessibility@SystemSettings@@@std@@YA?AV?$shared_ptr@VBrailleInstaller@Accessibility@SystemSettings@@@0@XZ @ 0x18003CDE4 (--$make_shared@VBrailleInstaller@Accessibility@SystemSettings@@@std@@YA-AV-$shared_ptr@VBrailleI.c)
 *     ??$make_shared@VBrailleDriverSwitcher@Accessibility@SystemSettings@@@std@@YA?AV?$shared_ptr@VBrailleDriverSwitcher@Accessibility@SystemSettings@@@0@XZ @ 0x18003CE50 (--$make_shared@VBrailleDriverSwitcher@Accessibility@SystemSettings@@@std@@YA-AV-$shared_ptr@VBra.c)
 */

// Hidden C++ exception states: #wind=23
void *__fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::CBrailleLogicSingleton(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  char IsEnabled; // al
  int v8; // ecx

  SystemSettings::Accessibility::g_brailleLogicSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  dword_18039A308 = 0;
  hObject = 0LL;
  word_18039A328 = 0;
  byte_18039A32A = 0;
  InitializeCriticalSectionEx(&stru_18039A330, 0, 0);
  dword_18039A358 = 0;
  InitializeCriticalSectionEx(&stru_18039A360, 0, 0);
  hEvent = 0LL;
  byte_18039A390 = 0;
  Cookie = 0LL;
  LODWORD(dword_18039A3A0) = -2147418113;
  qword_18039A320 = (__int64)&qword_18039A318;
  qword_18039A318 = (__int64)&qword_18039A318;
  SystemSettings::Accessibility::g_brailleLogicSingleton = &SystemSettings::Accessibility::CBrailleLogicSingleton::`vftable';
  byte_18039A3A8 = 0;
  _InterlockedExchange(&dword_18039A3AC, 0);
  std::make_shared<SystemSettings::Accessibility::BrailleInstaller>(&qword_18039A3B0);
  std::make_shared<SystemSettings::Accessibility::BrailleDriverSwitcher>(&qword_18039A3C0);
  qword_18039A3E8 = 7LL;
  qword_18039A3E0 = 0LL;
  word_18039A3D0 = 0;
  xmmword_18039A3F0 = 0LL;
  qword_18039A400 = 0LL;
  qword_18039A408 = 0LL;
  qword_18039A410 = 0LL;
  qword_18039A408 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::wstring>>>::_Buyheadnode(v1);
  qword_18039A418 = 0LL;
  xmmword_18039A420 = 0LL;
  xmmword_18039A430 = 0LL;
  qword_18039A440 = 0LL;
  qword_18039A448 = 0LL;
  qword_18039A450 = 0LL;
  qword_18039A448 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::wstring>>>::_Buyheadnode(v2);
  qword_18039A458 = 0LL;
  qword_18039A460 = 0LL;
  qword_18039A458 = std::_List_alloc<0,std::_List_base_types<std::pair<std::wstring const,std::wstring>>>::_Buynode0(
                      v3,
                      0LL,
                      0LL);
  qword_18039A468 = 0LL;
  xmmword_18039A470 = 0LL;
  dword_18039A490 = 1065353216;
  std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Init(
    &qword_18039A458,
    8LL);
  qword_18039A498 = 0LL;
  xmmword_18039A4A0 = 0LL;
  qword_18039A4B0 = 0LL;
  qword_18039A4B8 = 0LL;
  qword_18039A4B0 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::wstring>>>::_Buyheadnode(v4);
  qword_18039A4C0 = 0LL;
  qword_18039A4C8 = 0LL;
  qword_18039A4C0 = std::_List_alloc<0,std::_List_base_types<std::pair<std::wstring const,std::wstring>>>::_Buynode0(
                      v5,
                      0LL,
                      0LL);
  xmmword_18039A4D0 = 0LL;
  qword_18039A4E0 = 0LL;
  dword_18039A4F8 = 1065353216;
  std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Init(
    &qword_18039A4C0,
    8LL);
  qword_18039A500 = 0LL;
  qword_18039A508 = 0LL;
  qword_18039A500 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::vector<std::pair<std::wstring,std::wstring>>>>>::_Buyheadnode(v6);
  xmmword_18039A510 = 0LL;
  xmmword_18039A520 = 0LL;
  xmmword_18039A530 = 0LL;
  xmmword_18039A540 = 0LL;
  xmmword_18039A550 = 0LL;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_2107_32863737>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_2107_32863737>::GetImpl'::`2'::impl);
  v8 = dword_18039A308;
  if ( IsEnabled )
    v8 = 2;
  dword_18039A308 = v8;
  return &SystemSettings::Accessibility::g_brailleLogicSingleton;
}
