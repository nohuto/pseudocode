/*
 * XREFs of ?GetFullName@SettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800AD9F8
 * Callers:
 *     _lambda_8e19ccb668379c76d55d49b3f02faa04_::operator() @ 0x18001952C (_lambda_8e19ccb668379c76d55d49b3f02faa04_--operator().c)
 *     _lambda_926bc6d45785ba66bd437f44b3084881_::operator() @ 0x1800AA314 (_lambda_926bc6d45785ba66bd437f44b3084881_--operator().c)
 *     ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N@Z @ 0x1800ACDB8 (-DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@2.c)
 * Callees:
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x1800A1F84 (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     ??$_Insert_string@_WU?$char_traits@_W@std@@_K@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@QEB_W_K@Z @ 0x1800A6334 (--$_Insert_string@_WU-$char_traits@_W@std@@_K@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@H@Z @ 0x1800A7AE8 (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UEAA@XZ @ 0x1800A916C (--1-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1800BF810 (-str@-$basic_stringbuf@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string@_W.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::GetFullName(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rsi
  unsigned __int64 v5; // rbp
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rax
  _BYTE v10[16]; // [rsp+30h] [rbp-108h] BYREF
  _BYTE v11[8]; // [rsp+40h] [rbp-F8h] BYREF
  _BYTE v12[128]; // [rsp+48h] [rbp-F0h] BYREF
  _BYTE v13[104]; // [rsp+C8h] [rbp-70h] BYREF

  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v10);
  v4 = (__int64)(a1 + 13);
  if ( a1[16] >= 8uLL )
    v4 = a1[13];
  v5 = a1[15];
  v6 = (__int64)(a1 + 9);
  if ( a1[12] >= 8uLL )
    v6 = a1[9];
  v7 = std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>((__int64)v11, v6, a1[11]);
  v8 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v7, (__int64)L".");
  std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>(v8, v4, v5);
  std::wstringbuf::str(v12, a2);
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::~basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v13);
  std::wios::~wios<wchar_t,std::char_traits<wchar_t>>(v13);
  return a2;
}
