/*
 * XREFs of ??0AddVoicesSingleton@Speech@SystemSettings@@QEAA@XZ @ 0x1800D16D4
 * Callers:
 *     SystemSettings::Speech::_dynamic_initializer_for__g_AddVoicesSingleton__ @ 0x180006930 (SystemSettings--Speech--_dynamic_initializer_for__g_AddVoicesSingleton__.c)
 * Callees:
 *     ?_Init@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x180036E1C (-_Init@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@2@PEAU32@0@Z @ 0x1800392F0 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800D3CD0 (-_Init@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCb.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800D4500 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBV-$basic_string@GU-$ch_ea_1800D4500.c)
 */

// Hidden C++ exception states: #wind=9
__int64 *__fastcall SystemSettings::Speech::AddVoicesSingleton::AddVoicesSingleton(
        SystemSettings::Speech::AddVoicesSingleton *this)
{
  __int64 v1; // rcx
  __int64 v2; // rcx

  SystemSettings::Speech::g_AddVoicesSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  dword_1803A07F8 = 0;
  qword_1803A0800 = 0LL;
  word_1803A0818 = 0;
  byte_1803A081A = 0;
  InitializeCriticalSectionEx(&stru_1803A0820, 0, 0);
  dword_1803A0848 = 0;
  InitializeCriticalSectionEx(&stru_1803A0850, 0, 0);
  qword_1803A0878 = 0LL;
  byte_1803A0880 = 0;
  qword_1803A0888 = 0LL;
  dword_1803A0890 = -2147418113;
  qword_1803A0810 = (__int64)&qword_1803A0808;
  qword_1803A0808 = (__int64)&qword_1803A0808;
  SystemSettings::Speech::g_AddVoicesSingleton = (__int64)&SystemSettings::Speech::AddVoicesSingleton::`vftable';
  qword_1803A0898 = 0LL;
  xmmword_1803A08A0 = 0LL;
  xmmword_1803A08B0 = 0LL;
  qword_1803A08C0 = 0LL;
  qword_1803A08C8 = 0LL;
  qword_1803A08D0 = 0LL;
  qword_1803A08C8 = (__int64)std::_List_alloc<0,std::_List_base_types<std::wstring>>::_Buynode0(v1, 0LL, 0LL);
  qword_1803A08D8 = 0LL;
  xmmword_1803A08E0 = 0LL;
  dword_1803A0900 = 1065353216;
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Init(
    &qword_1803A08C8,
    8LL);
  qword_1803A0920 = 7LL;
  qword_1803A0918 = 0LL;
  LOWORD(qword_1803A0908) = 0;
  qword_1803A0928 = 0LL;
  qword_1803A0930 = 0LL;
  qword_1803A0928 = std::_List_alloc<0,std::_List_base_types<std::pair<std::wstring const,CbsLanguageFeature>>>::_Buynode0(
                      v2,
                      0LL,
                      0LL);
  qword_1803A0938 = 0LL;
  xmmword_1803A0940 = 0LL;
  dword_1803A0960 = 1065353216;
  std::_Hash<std::_Umap_traits<std::wstring,CbsLanguageFeature,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,CbsLanguageFeature>>,0>>::_Init(
    &qword_1803A0928,
    8LL);
  qword_1803A0968 = 0LL;
  dword_1803A07F8 = 2;
  return &SystemSettings::Speech::g_AddVoicesSingleton;
}
