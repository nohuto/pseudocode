/*
 * XREFs of ?VersionToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUPackageVersion@ApplicationModel@Windows@winrt@@@Z @ 0x1802582BC
 * Callers:
 *     _lambda_25814314fb57a744d30ce3a72928b181_::operator() @ 0x1802560F4 (_lambda_25814314fb57a744d30ce3a72928b181_--operator().c)
 * Callees:
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x1800A1F84 (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@H@Z @ 0x1800A7AE8 (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UEAA@XZ @ 0x1800A916C (--1-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1800BF810 (-str@-$basic_stringbuf@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string@_W.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::GetAppxPackageActionDef::VersionToString(
        __int64 a1,
        _OWORD *a2,
        unsigned __int16 *a3)
{
  unsigned int v5; // ebp
  unsigned int v6; // esi
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  _BYTE v15[16]; // [rsp+30h] [rbp-108h] BYREF
  _BYTE v16[8]; // [rsp+40h] [rbp-F8h] BYREF
  _BYTE v17[128]; // [rsp+48h] [rbp-F0h] BYREF
  _BYTE v18[104]; // [rsp+C8h] [rbp-70h] BYREF

  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v15);
  v5 = a3[3];
  v6 = a3[2];
  v7 = a3[1];
  v8 = std::wostream::operator<<(v16, *a3);
  v9 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v8, (__int64)L".");
  v10 = std::wostream::operator<<(v9, v7);
  v11 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v10, (__int64)L".");
  v12 = std::wostream::operator<<(v11, v6);
  v13 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v12, (__int64)L".");
  std::wostream::operator<<(v13, v5);
  std::wstringbuf::str((__int64)v17, a2);
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::~basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v18);
  std::wios::~wios<wchar_t,std::char_traits<wchar_t>>(v18);
  return a2;
}
