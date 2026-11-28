/*
 * XREFs of ?VersionToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUPackageVersion@ApplicationModel@Windows@winrt@@@Z @ 0x180282910
 * Callers:
 *     _lambda_1fd337f3ff399af5556f0567b74aaff1_::operator() @ 0x180280BB4 (_lambda_1fd337f3ff399af5556f0567b74aaff1_--operator().c)
 * Callees:
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x180099B8C (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@H@Z @ 0x18009F6FC (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UEAA@XZ @ 0x1800A0C8C (--1-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1800B4D54 (-str@-$basic_stringbuf@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string@_W.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::GetAppxPackageActionDef::VersionToString(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  _BYTE v12[16]; // [rsp+30h] [rbp-108h] BYREF
  _BYTE v13[8]; // [rsp+40h] [rbp-F8h] BYREF
  _BYTE v14[128]; // [rsp+48h] [rbp-F0h] BYREF
  _BYTE v15[112]; // [rsp+C8h] [rbp-70h] BYREF

  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v12);
  v5 = std::wostream::operator<<(v13, *a3);
  v6 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v5, (__int64)L".");
  v7 = std::wostream::operator<<(v6, a3[1]);
  v8 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v7, (__int64)L".");
  v9 = std::wostream::operator<<(v8, a3[2]);
  v10 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v9, (__int64)L".");
  std::wostream::operator<<(v10, a3[3]);
  std::wstringbuf::str((__int64)v14, a2);
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::~basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v15);
  std::wios::~wios<wchar_t,std::char_traits<wchar_t>>(v15);
  return a2;
}
