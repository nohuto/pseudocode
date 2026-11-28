/*
 * XREFs of ?InitializeConnectionTypeData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18001E7A0
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x18001D720 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z @ 0x18002E00C (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18002EB6C (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18002EC18 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V_ea_18002EC18.c)
 *     ??A?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z @ 0x18002F358 (--A-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$hash@V-$.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800312E8 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z @ 0x180035754 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180035754.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005B990 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::InitializeConnectionTypeData(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  void **i; // rbx
  HSTRING *v3; // r8
  SystemSettings::DataModel *v4; // rcx
  int ResourceStringById; // eax
  char *StringRawBuffer; // rax
  unsigned __int64 v7; // r8
  void **v8; // rax
  void **v9; // rax
  HSTRING string; // [rsp+28h] [rbp-29h] BYREF
  __int128 v11; // [rsp+30h] [rbp-21h] BYREF
  __int64 v12; // [rsp+40h] [rbp-11h]
  __int64 v13; // [rsp+48h] [rbp-9h]
  SystemSettings::DataModel *v14[2]; // [rsp+50h] [rbp-1h] BYREF
  __int64 v15; // [rsp+60h] [rbp+Fh]
  unsigned __int64 v16; // [rsp+68h] [rbp+17h]
  void *v17[2]; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v18; // [rsp+80h] [rbp+2Fh]
  unsigned __int64 v19; // [rsp+88h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v13 = -2LL;
  v11 = 0LL;
  v12 = 0LL;
  v16 = 7LL;
  v15 = 0LL;
  LOWORD(v14[0]) = 0;
  std::wstring::assign((void **)v14, (char *)L"Serial", 6uLL);
  std::vector<std::wstring>::push_back(&v11, v14);
  if ( v16 >= 8 )
    operator delete(v14[0]);
  v16 = 7LL;
  v15 = 0LL;
  LOWORD(v14[0]) = 0;
  std::wstring::assign((void **)v14, (char *)L"USB", 3uLL);
  std::vector<std::wstring>::push_back(&v11, v14);
  if ( v16 >= 8 )
    operator delete(v14[0]);
  for ( i = (void **)v11; i != *((void ***)&v11 + 1); i += 4 )
  {
    string = 0LL;
    std::operator+<unsigned short>(v14, &qword_180397298, i);
    WindowsDeleteString(0LL);
    string = 0LL;
    v4 = (SystemSettings::DataModel *)v14;
    if ( v16 >= 8 )
      v4 = v14[0];
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v4, &string, v3);
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x242,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)ResourceStringById);
      JUMPOUT(0x18001EA25LL);
    }
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
    v19 = 7LL;
    v18 = 0LL;
    LOWORD(v17[0]) = 0;
    if ( *(_WORD *)StringRawBuffer )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( *(_WORD *)&StringRawBuffer[2 * v7] );
    }
    else
    {
      v7 = 0LL;
    }
    std::wstring::assign(v17, StringRawBuffer, v7);
    v8 = (void **)std::map<std::wstring,std::wstring>::operator[]((char *)this + 328, i);
    if ( v8 != v17 )
      std::wstring::assign(v8, v17, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v9 = (void **)std::unordered_map<std::wstring,std::wstring>::operator[]((char *)this + 344, v17);
    if ( v9 != i )
      std::wstring::assign(v9, i, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    std::vector<std::wstring>::push_back((char *)this + 304, v17);
    if ( v19 >= 8 )
      operator delete(v17[0]);
    v19 = 7LL;
    v18 = 0LL;
    LOWORD(v17[0]) = 0;
    if ( v16 >= 8 )
      operator delete(v14[0]);
    v16 = 7LL;
    v15 = 0LL;
    LOWORD(v14[0]) = 0;
    WindowsDeleteString(string);
  }
  std::vector<std::wstring>::_Tidy(&v11);
}
