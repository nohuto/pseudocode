/*
 * XREFs of ?GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18012EAD4
 * Callers:
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x18012F680 (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801D461C (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180063A58 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x18012EE70 (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetCallingModuleVersion(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  unsigned int v4; // esi
  unsigned int v5; // r14d
  unsigned __int64 *v6; // rax
  unsigned __int64 *v7; // rax
  unsigned __int64 *v8; // rax
  unsigned __int64 *v9; // rax
  unsigned __int64 *v10; // rax
  unsigned __int64 *v11; // rax
  char *v13[4]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B8h]
  __int64 v15; // [rsp+58h] [rbp-B0h]
  _WORD v16[120]; // [rsp+68h] [rbp-A0h] BYREF

  RtlGetVersionResource(&_ImageBase, 0LL, 2u, (struct _RTL_VERSION_RESOURCE *)v16);
  v2 = v16[0];
  v3 = v16[1];
  v4 = v16[2];
  v5 = v16[3];
  std::wstring::wstring(v13, word_1802E8084);
  LODWORD(v14) = 0x200000;
  v15 = 0LL;
  v6 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v13, v2);
  v7 = Microsoft::Diagnostics::WideStringStream::operator<<(v6, L".");
  v8 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v7, v3);
  v9 = Microsoft::Diagnostics::WideStringStream::operator<<(v8, L".");
  v10 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v9, v4);
  v11 = Microsoft::Diagnostics::WideStringStream::operator<<(v10, L".");
  Microsoft::Diagnostics::WideStringStream::operator<<(v11, v5);
  std::wstring::wstring(a1, (__int64)v13);
  std::wstring::_Tidy_deallocate((__int64)v13);
  return a1;
}
