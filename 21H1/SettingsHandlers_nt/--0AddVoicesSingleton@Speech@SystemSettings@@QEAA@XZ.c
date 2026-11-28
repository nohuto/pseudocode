/*
 * XREFs of ??0AddVoicesSingleton@Speech@SystemSettings@@QEAA@XZ @ 0x1800D01F4
 * Callers:
 *     SystemSettings::Speech::_dynamic_initializer_for__g_AddVoicesSingleton__ @ 0x180006940 (SystemSettings--Speech--_dynamic_initializer_for__g_AddVoicesSingleton__.c)
 * Callees:
 *     ?_Init@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x18003235C (-_Init@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@2@PEAU32@0@Z @ 0x180034830 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800D27F0 (-_Init@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCb.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800D3020 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBV-$basic_string@GU-$ch_ea_1800D3020.c)
 */

// Hidden C++ exception states: #wind=9
__int64 *__fastcall SystemSettings::Speech::AddVoicesSingleton::AddVoicesSingleton(
        SystemSettings::Speech::AddVoicesSingleton *this)
{
  __int64 v1; // rcx
  __int64 v2; // rcx

  SystemSettings::Speech::g_AddVoicesSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  dword_18039A5F8 = 0;
  qword_18039A600 = 0LL;
  word_18039A618 = 0;
  byte_18039A61A = 0;
  InitializeCriticalSectionEx(&stru_18039A620, 0, 0);
  dword_18039A648 = 0;
  InitializeCriticalSectionEx(&stru_18039A650, 0, 0);
  qword_18039A678 = 0LL;
  byte_18039A680 = 0;
  qword_18039A688 = 0LL;
  dword_18039A690 = -2147418113;
  qword_18039A610 = (__int64)&qword_18039A608;
  qword_18039A608 = (__int64)&qword_18039A608;
  SystemSettings::Speech::g_AddVoicesSingleton = (__int64)&SystemSettings::Speech::AddVoicesSingleton::`vftable';
  qword_18039A698 = 0LL;
  xmmword_18039A6A0 = 0LL;
  xmmword_18039A6B0 = 0LL;
  qword_18039A6C0 = 0LL;
  qword_18039A6C8 = 0LL;
  qword_18039A6D0 = 0LL;
  qword_18039A6C8 = (__int64)std::_List_alloc<0,std::_List_base_types<std::wstring>>::_Buynode0(v1, 0LL, 0LL);
  qword_18039A6D8 = 0LL;
  xmmword_18039A6E0 = 0LL;
  dword_18039A700 = 1065353216;
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Init(
    &qword_18039A6C8,
    8LL);
  qword_18039A720 = 7LL;
  qword_18039A718 = 0LL;
  LOWORD(qword_18039A708) = 0;
  qword_18039A728 = 0LL;
  qword_18039A730 = 0LL;
  qword_18039A728 = std::_List_alloc<0,std::_List_base_types<std::pair<std::wstring const,CbsLanguageFeature>>>::_Buynode0(
                      v2,
                      0LL,
                      0LL);
  qword_18039A738 = 0LL;
  xmmword_18039A740 = 0LL;
  dword_18039A760 = 1065353216;
  std::_Hash<std::_Umap_traits<std::wstring,CbsLanguageFeature,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,CbsLanguageFeature>>,0>>::_Init(
    &qword_18039A728,
    8LL);
  qword_18039A768 = 0LL;
  dword_18039A5F8 = 2;
  return &SystemSettings::Speech::g_AddVoicesSingleton;
}
