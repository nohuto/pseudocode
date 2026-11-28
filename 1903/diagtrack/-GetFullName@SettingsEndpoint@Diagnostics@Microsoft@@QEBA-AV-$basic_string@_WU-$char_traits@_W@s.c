/*
 * XREFs of ?GetFullName@SettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18009ADB4
 * Callers:
 *     _lambda_18dd66dac2d7126feff8f19d5b63ba74_::operator() @ 0x180015CDC (_lambda_18dd66dac2d7126feff8f19d5b63ba74_--operator().c)
 *     _lambda_c19c405c366e23bec8720468f5fb98cc_::operator() @ 0x180097794 (_lambda_c19c405c366e23bec8720468f5fb98cc_--operator().c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N@Z @ 0x180099638 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N@Z @ 0x18009A2D4 (-DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@2.c)
 * Callees:
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x18008EBAC (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     ??$_Insert_string@_WU?$char_traits@_W@std@@_K@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@QEB_W_K@Z @ 0x180092FC4 (--$_Insert_string@_WU-$char_traits@_W@std@@_K@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@H@Z @ 0x18009471C (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UEAA@XZ @ 0x180095CC0 (--1-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1800AD4B4 (-str@-$basic_stringbuf@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string@_W.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::GetFullName(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  _BYTE v9[16]; // [rsp+30h] [rbp-108h] BYREF
  _BYTE v10[8]; // [rsp+40h] [rbp-F8h] BYREF
  _BYTE v11[128]; // [rsp+48h] [rbp-F0h] BYREF
  _BYTE v12[112]; // [rsp+C8h] [rbp-70h] BYREF

  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v9);
  v4 = (__int64)(a1 + 9);
  if ( a1[12] >= 8uLL )
    v4 = a1[9];
  v5 = std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>((__int64)v10, v4, a1[11]);
  v6 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v5, (__int64)L".");
  v7 = (__int64)(a1 + 13);
  if ( a1[16] >= 8uLL )
    v7 = a1[13];
  std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>(v6, v7, a1[15]);
  std::wstringbuf::str(v11, a2);
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::~basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v12);
  std::wios::~wios<wchar_t,std::char_traits<wchar_t>>(v12);
  return a2;
}
