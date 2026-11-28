/*
 * XREFs of ?InitializeConnectionTypeData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800BF18C
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x1800C6500 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000AD00 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020D8C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800B1304 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z @ 0x1800B2094 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800B2094.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z @ 0x1800B82B0 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$less@_ea_1800B82B0.c)
 *     ??A?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z @ 0x1800B84FC (--A-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$hash@V-$.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800CC4D0 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800CF5B4 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800CF634 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V_ea_1800CF634.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DA738 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::InitializeConnectionTypeData(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  __int64 *i; // rbx
  HSTRING *v3; // r8
  SystemSettings::DataModel *v4; // rcx
  int ResourceStringById; // eax
  WCHAR *StringRawBuffer; // rax
  void **v7; // rax
  __int64 *v8; // rax
  HSTRING string; // [rsp+28h] [rbp-19h] BYREF
  __int128 v10; // [rsp+30h] [rbp-11h] BYREF
  __int64 v11; // [rsp+40h] [rbp-1h]
  __int64 v12; // [rsp+48h] [rbp+7h]
  SystemSettings::DataModel *v13[4]; // [rsp+50h] [rbp+Fh] BYREF
  void *v14[4]; // [rsp+70h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v12 = -2LL;
  v10 = 0LL;
  v11 = 0LL;
  std::wstring::wstring(v13, L"Serial");
  std::vector<std::wstring>::push_back(&v10, v13);
  std::wstring::_Tidy((void **)v13, 1, 0LL);
  std::wstring::wstring(v13, L"USB");
  std::vector<std::wstring>::push_back(&v10, v13);
  std::wstring::_Tidy((void **)v13, 1, 0LL);
  for ( i = (__int64 *)v10; i != *((__int64 **)&v10 + 1); i += 4 )
  {
    string = 0LL;
    std::operator+<unsigned short>((__int64)v13, (__int64)&unk_180365600, (__int64)i);
    WindowsDeleteString(0LL);
    string = 0LL;
    v4 = (SystemSettings::DataModel *)v13;
    if ( v13[3] >= (SystemSettings::DataModel *)8 )
      v4 = v13[0];
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v4, &string, v3);
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        578LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)ResourceStringById);
      break;
    }
    StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
    std::wstring::wstring(v14, StringRawBuffer);
    v7 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 41, (__int64)i);
    if ( v7 != v14 )
      std::wstring::assign(v7, v14, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v8 = std::unordered_map<std::wstring,std::wstring>::operator[]((__int64 **)this + 43, (const unsigned __int8 *)v14);
    if ( v8 != i )
      std::wstring::assign(v8, i, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    std::vector<std::wstring>::push_back((char *)this + 304, v14);
    std::wstring::_Tidy(v14, 1, 0LL);
    std::wstring::_Tidy((void **)v13, 1, 0LL);
    WindowsDeleteString(string);
  }
  std::vector<std::wstring>::_Tidy(&v10);
}
