/*
 * XREFs of ?GetFullName@SettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800C0E54
 * Callers:
 *     ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVcancellation_token@Concurrency@@AEA_N@Z @ 0x1800DC808 (-DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@2.c)
 *     _lambda_ba8678d1ed372445f685aa2c79f4e527_::operator() @ 0x1800DF810 (_lambda_ba8678d1ed372445f685aa2c79f4e527_--operator().c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@AEBVcancellation_token@Concurrency@@_N@Z @ 0x1800E0160 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@AE.c)
 *     _lambda_63174ed1de7472f4c0fd7fc5a11b32fe_::operator() @ 0x18019D9F0 (_lambda_63174ed1de7472f4c0fd7fc5a11b32fe_--operator().c)
 * Callees:
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x1800C1B24 (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     ??$_Insert_string@_WU?$char_traits@_W@std@@_K@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@QEB_W_K@Z @ 0x1800C1D90 (--$_Insert_string@_WU-$char_traits@_W@std@@_K@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@H@Z @ 0x1800C2188 (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UEAA@XZ @ 0x1800C2EB4 (--1-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1800C2F3C (-str@-$basic_stringbuf@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string@_W.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::GetFullName(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rax
  _QWORD *v7; // rdx
  _BYTE v9[16]; // [rsp+20h] [rbp-108h] BYREF
  _BYTE v10[8]; // [rsp+30h] [rbp-F8h] BYREF
  _BYTE v11[128]; // [rsp+38h] [rbp-F0h] BYREF
  _BYTE v12[112]; // [rsp+B8h] [rbp-70h] BYREF

  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>(v9);
  v4 = a1 + 9;
  if ( a1[12] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v5 = std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>(v10, v4, a1[11]);
  v6 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v5, L".");
  v7 = a1 + 13;
  if ( a1[16] >= 8uLL )
    v7 = (_QWORD *)*v7;
  std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>(v6, v7, a1[15]);
  std::wstringbuf::str(v11, a2);
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::~basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>(v12);
  std::wios::~wios<wchar_t,std::char_traits<wchar_t>>(v12);
  return a2;
}
