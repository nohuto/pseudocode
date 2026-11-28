/*
 * XREFs of _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x180027344
 * Callers:
 *     ?GetErrorMessage@CBrailleDriverSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x1800270E8 (-GetErrorMessage@CBrailleDriverSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@.c)
 *     ?GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x18002720C (-GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspecta.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013380 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E9C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@J@Z @ 0x1800258EC (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@J@Z.c)
 *     _anonymous_namespace_::GetMessageForHresult @ 0x1800278D0 (_anonymous_namespace_--GetMessageForHresult.c)
 *     ?_Hashval@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEBA_KAEBJ@Z @ 0x18002A7D0 (-_Hashval@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@V-$al.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800AF110 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800B18F4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x1800B2328 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x1800B2568 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800B2568.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x1800B624C (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1800B85B8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x1800B8EC4 (--_D-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x1800D341C (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DAF68 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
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
  __int64 j; // rbx
  __int64 v12; // rcx
  HSTRING *v13; // r8
  SystemSettings::DataModel *v14; // rcx
  int ResourceStringById; // eax
  wil::details::in1diag3 *v16; // rcx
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
  string[0] = (HSTRING)__PAIR64__(HIDWORD(a1), a2);
  anonymous_namespace_::GetMessageForHresult(v32);
  v6 = std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Hashval(
         &qword_180370260,
         string);
  v7 = 2 * v6;
  for ( i = *(_QWORD *)(xmmword_180370270 + 16 * v6); ; i = *(_QWORD *)i )
  {
    v9 = *(_QWORD *)(xmmword_180370270 + 8 * v7) == qword_180370260
       ? qword_180370260
       : **(_QWORD **)(xmmword_180370270 + 8 * v7 + 8);
    if ( i == v9 )
      break;
    if ( *(_DWORD *)(i + 16) == a2 )
      goto LABEL_9;
  }
  i = qword_180370260;
LABEL_9:
  if ( i == qword_180370260 )
  {
    if ( !v32[2] )
    {
      v10 = 2
          * std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Hashval(
              &qword_1803702A0,
              string);
      for ( j = *(_QWORD *)(xmmword_1803702B0 + 8 * v10); ; j = *(_QWORD *)j )
      {
        v12 = *(_QWORD *)(xmmword_1803702B0 + 8 * v10) == qword_1803702A0
            ? qword_1803702A0
            : **(_QWORD **)(xmmword_1803702B0 + 8 * v10 + 8);
        if ( j == v12 )
          break;
        if ( *(_DWORD *)(j + 16) == a2 )
          goto LABEL_20;
      }
      j = qword_1803702A0;
LABEL_20:
      if ( j == qword_1803702A0 )
      {
        std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
          v29,
          qword_1803702A0);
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
        v14 = (SystemSettings::DataModel *)(j + 24);
        if ( *(_QWORD *)(j + 48) >= 8uLL )
          v14 = *(SystemSettings::DataModel **)v14;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v14, string, v13);
        v16 = retaddr;
        if ( ResourceStringById < 0 )
          goto LABEL_37;
        v17 = string[0];
        if ( !string[0] )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            453LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)0x8000FFFFLL);
          goto LABEL_39;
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
    if ( v22 >= 0 )
    {
      v24 = string[0];
      if ( string[0] )
      {
        v25 = (WCHAR *)WindowsGetStringRawBuffer(string[0], 0LL);
        v26 = std::wstring::wstring(v33, v25);
        std::operator+<unsigned short>(a1, v26, v32);
        std::wstring::~wstring(v33);
        WindowsDeleteString(v24);
        goto LABEL_35;
      }
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        467LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8000FFFFLL);
LABEL_37:
      wil::details::in1diag3::Throw_Hr(
        v16,
        452LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)ResourceStringById);
      __debugbreak();
    }
LABEL_39:
    wil::details::in1diag3::Throw_Hr(
      v23,
      466LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v22);
    __debugbreak();
  }
  std::wstring::wstring(a1, v32);
LABEL_35:
  std::wstring::~wstring(v32);
  return a1;
}
