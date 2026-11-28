/*
 * XREFs of ?GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18012AFD4
 * Callers:
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x18012BEBC (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801D39F4 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800487E0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180048EFC (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x18012B370 (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetCallingModuleVersion(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  unsigned int v4; // esi
  unsigned int v5; // r14d
  __int64 v6; // r8
  unsigned __int64 *v7; // rax
  unsigned __int64 *v8; // rax
  __int64 v9; // r8
  unsigned __int64 *v10; // rax
  unsigned __int64 *v11; // rax
  __int64 v12; // r8
  unsigned __int64 *v13; // rax
  unsigned __int64 *v14; // rax
  __int64 v15; // r8
  char *v17[4]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B8h]
  __int64 v19; // [rsp+58h] [rbp-B0h]
  _WORD v20[120]; // [rsp+68h] [rbp-A0h] BYREF

  RtlGetVersionResource(&_ImageBase, 0LL, 2u, (struct _RTL_VERSION_RESOURCE *)v20);
  v2 = v20[0];
  v3 = v20[1];
  v4 = v20[2];
  v5 = v20[3];
  std::wstring::wstring(v17, word_1802EBAA0);
  LODWORD(v18) = 0x200000;
  v19 = 0LL;
  v7 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v17, v2, v6);
  v8 = Microsoft::Diagnostics::WideStringStream::operator<<(v7, L".");
  v10 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v8, v3, v9);
  v11 = Microsoft::Diagnostics::WideStringStream::operator<<(v10, L".");
  v13 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v11, v4, v12);
  v14 = Microsoft::Diagnostics::WideStringStream::operator<<(v13, L".");
  Microsoft::Diagnostics::WideStringStream::operator<<(v14, v5, v15);
  std::wstring::wstring(a1, (__int64)v17);
  std::wstring::_Tidy_deallocate((__int64)v17);
  return a1;
}
