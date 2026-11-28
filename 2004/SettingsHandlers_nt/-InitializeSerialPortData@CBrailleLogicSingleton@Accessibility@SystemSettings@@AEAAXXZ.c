/*
 * XREFs of ?InitializeSerialPortData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800236D8
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180022310 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z @ 0x18003371C (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18003427C (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ??A?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z @ 0x180034A68 (--A-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$hash@V-$.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180036F08 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z @ 0x18003B98C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18003B98C.c)
 *     ??$_Construct@PEAPEBG@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXPEAPEBG0@Z @ 0x180040D20 (--$_Construct@PEAPEBG@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005D0F4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::InitializeSerialPortData(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        __int64 a2)
{
  void **i; // rbx
  HSTRING *v4; // r8
  SystemSettings::DataModel *v5; // rcx
  int ResourceStringById; // eax
  char *StringRawBuffer; // rax
  unsigned __int64 v8; // r8
  void **v9; // rax
  void **v10; // rax
  HSTRING string; // [rsp+28h] [rbp-29h] BYREF
  __int128 v12; // [rsp+30h] [rbp-21h] BYREF
  __int64 v13; // [rsp+40h] [rbp-11h]
  __int64 v14; // [rsp+48h] [rbp-9h]
  void *v15[2]; // [rsp+50h] [rbp-1h] BYREF
  __int64 v16; // [rsp+60h] [rbp+Fh]
  unsigned __int64 v17; // [rsp+68h] [rbp+17h]
  SystemSettings::DataModel *v18[3]; // [rsp+70h] [rbp+1Fh] BYREF
  unsigned __int64 v19; // [rsp+88h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v14 = -2LL;
  v12 = 0LL;
  v13 = 0LL;
  std::vector<std::wstring>::_Construct<unsigned short const * *>(
    &v12,
    a2,
    &`AccessibilitySettingsTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner);
  for ( i = (void **)v12; i != *((void ***)&v12 + 1); i += 4 )
  {
    string = 0LL;
    std::operator+<unsigned short>(v18, &qword_180398378, i);
    WindowsDeleteString(0LL);
    string = 0LL;
    v5 = (SystemSettings::DataModel *)v18;
    if ( v19 >= 8 )
      v5 = v18[0];
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v5, &string, v4);
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x26A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)ResourceStringById);
      JUMPOUT(0x1800238E0LL);
    }
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
    v17 = 7LL;
    v16 = 0LL;
    LOWORD(v15[0]) = 0;
    if ( *(_WORD *)StringRawBuffer )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( *(_WORD *)&StringRawBuffer[2 * v8] );
    }
    else
    {
      v8 = 0LL;
    }
    std::wstring::assign(v15, StringRawBuffer, v8);
    v9 = (void **)std::map<std::wstring,std::wstring>::operator[]((char *)this + 432, i);
    if ( v9 != v15 )
      std::wstring::assign(v9, v15, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v10 = (void **)std::unordered_map<std::wstring,std::wstring>::operator[]((char *)this + 448, v15);
    if ( v10 != i )
      std::wstring::assign(v10, i, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    std::vector<std::wstring>::push_back((char *)this + 408, v15);
    if ( v17 >= 8 )
      operator delete(v15[0]);
    v17 = 7LL;
    v16 = 0LL;
    LOWORD(v15[0]) = 0;
    if ( v19 >= 8 )
      operator delete(v18[0]);
    v19 = 7LL;
    v18[2] = 0LL;
    LOWORD(v18[0]) = 0;
    WindowsDeleteString(string);
  }
  std::vector<std::wstring>::_Tidy(&v12);
}
