/*
 * XREFs of _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x180023618
 * Callers:
 *     ?GetErrorMessage@CBrailleDriverSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x1800233C8 (-GetErrorMessage@CBrailleDriverSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@.c)
 *     ?GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x1800234E8 (-GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspecta.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@J@Z @ 0x1800224C0 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@J@Z.c)
 *     _anonymous_namespace_::GetMessageForHresult @ 0x180023AFC (_anonymous_namespace_--GetMessageForHresult.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@V?$_Uhash_compare@W4PayloadType@@U?$hash@W4PayloadType@@@std@@U?$equal_to@W4PayloadType@@@3@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEBA_KAEBW4PayloadType@@@Z @ 0x180050DD8 (-_Hashval@-$_Hash@V-$_Umap_traits@W4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCb.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180089F80 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18008A0A8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x180092134 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180092370 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180092370.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x180095FA8 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x180097D94 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x1800986A8 (--_D-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x1800AD578 (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800B0B08 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall anonymous_namespace_::GetErrorMessageWithResourcePrefix(
        __int64 a1,
        int a2,
        SystemSettings::DataModel *a3)
{
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 i; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 j; // rbx
  __int64 v13; // rax
  HSTRING *v14; // r8
  SystemSettings::DataModel *v15; // rcx
  int ResourceStringById; // eax
  HSTRING v17; // rbx
  WCHAR *StringRawBuffer; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  HSTRING *v21; // r8
  int v22; // eax
  wil::details::in1diag3 *v23; // rcx
  HSTRING v24; // rbx
  WCHAR *v25; // rax
  _QWORD *v26; // rax
  HSTRING string[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v29[16]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v30[8]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v31[232]; // [rsp+48h] [rbp-B8h] BYREF
  void *v32[4]; // [rsp+130h] [rbp+30h] BYREF
  void *v33[4]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  string[1] = (HSTRING)-2LL;
  LODWORD(string[0]) = a2;
  anonymous_namespace_::GetMessageForHresult(v32);
  v6 = std::_Hash<std::_Umap_traits<enum PayloadType,std::vector<CbsLanguageFeature>,std::_Uhash_compare<enum PayloadType,std::hash<enum PayloadType>,std::equal_to<enum PayloadType>>,std::allocator<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>,0>>::_Hashval(
         &qword_18046D870,
         string);
  v7 = 2 * v6;
  for ( i = *(_QWORD *)(xmmword_18046D880 + 16 * v6); ; i = *(_QWORD *)i )
  {
    v9 = *(_QWORD *)(xmmword_18046D880 + 8 * v7) == qword_18046D870
       ? qword_18046D870
       : **(_QWORD **)(xmmword_18046D880 + 8 * v7 + 8);
    if ( i == v9 )
      break;
    if ( *(_DWORD *)(i + 16) == a2 )
      goto LABEL_10;
  }
  i = qword_18046D870;
LABEL_10:
  if ( i != qword_18046D870 )
  {
    std::wstring::wstring(a1, v32);
    goto LABEL_37;
  }
  if ( !v32[2] )
  {
    v10 = std::_Hash<std::_Umap_traits<enum PayloadType,std::vector<CbsLanguageFeature>,std::_Uhash_compare<enum PayloadType,std::hash<enum PayloadType>,std::equal_to<enum PayloadType>>,std::allocator<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>,0>>::_Hashval(
            &qword_18046D8B0,
            string);
    v11 = 2 * v10;
    for ( j = *(_QWORD *)(xmmword_18046D8C0 + 16 * v10); ; j = *(_QWORD *)j )
    {
      v13 = *(_QWORD *)(xmmword_18046D8C0 + 8 * v11) == qword_18046D8B0
          ? qword_18046D8B0
          : **(_QWORD **)(xmmword_18046D8C0 + 8 * v11 + 8);
      if ( j == v13 )
        break;
      if ( *(_DWORD *)(j + 16) == a2 )
        goto LABEL_22;
    }
    j = qword_18046D8B0;
LABEL_22:
    if ( j == qword_18046D8B0 )
    {
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v29);
      v19 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v30, L"0x");
      if ( v19 )
        v20 = v19 + *(int *)(*(_QWORD *)v19 + 4LL);
      else
        v20 = 0LL;
      *(_DWORD *)(v20 + 24) &= 0xFFFFF9FF;
      *(_DWORD *)(v20 + 24) |= 0x800u;
      std::basic_ostream<unsigned short>::operator<<(v19, a2);
      std::basic_stringbuf<unsigned short>::str(v31, v33);
      std::wstring::assign(v32, v33);
      std::wstring::~wstring(v33);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'(v29);
    }
    else
    {
      WindowsDeleteString(0LL);
      string[0] = 0LL;
      v15 = (SystemSettings::DataModel *)(j + 24);
      if ( *(_QWORD *)(j + 48) >= 8uLL )
        v15 = *(SystemSettings::DataModel **)v15;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v15, string, v14);
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          447LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)ResourceStringById);
        __debugbreak();
      }
      v17 = string[0];
      if ( !string[0] )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          448LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)0x8000FFFFLL);
        goto LABEL_40;
      }
      StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string[0], 0LL);
      std::wstring::assign(v32, StringRawBuffer);
      WindowsDeleteString(v17);
    }
  }
  WindowsDeleteString(0LL);
  string[0] = 0LL;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(SystemSettings::DataModel **)a3;
  v22 = SystemSettings::DataModel::GetResourceStringById(a3, string, v21);
  v23 = retaddr;
  if ( v22 < 0 )
  {
LABEL_40:
    wil::details::in1diag3::Throw_Hr(
      v23,
      461LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v22);
    __debugbreak();
  }
  v24 = string[0];
  if ( !string[0] )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      462LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL);
    __debugbreak();
  }
  v25 = (WCHAR *)WindowsGetStringRawBuffer(string[0], 0LL);
  v26 = std::wstring::wstring(v33, v25);
  std::operator+<unsigned short>(a1, v26, v32);
  std::wstring::~wstring(v33);
  WindowsDeleteString(v24);
LABEL_37:
  std::wstring::~wstring(v32);
  return a1;
}
