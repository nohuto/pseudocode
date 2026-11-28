/*
 * XREFs of ?GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180123960
 * Callers:
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x180124848 (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801D30A0 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002A1E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180081A10 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x180123CFC (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetCallingModuleVersion(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  unsigned int v4; // esi
  unsigned int v5; // r14d
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r8
  unsigned __int64 *v9; // rax
  unsigned __int64 *v10; // rax
  __int64 v11; // r8
  unsigned __int64 *v12; // rax
  unsigned __int64 *v13; // rax
  __int64 v14; // r8
  unsigned __int64 *v15; // rax
  unsigned __int64 *v16; // rax
  __int64 v17; // r8
  char *v19[4]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B8h]
  __int64 v21; // [rsp+58h] [rbp-B0h]
  _WORD v22[120]; // [rsp+68h] [rbp-A0h] BYREF

  RtlGetVersionResource(&_ImageBase, 0LL, 2u, (struct _RTL_VERSION_RESOURCE *)v22);
  v2 = v22[0];
  v3 = v22[1];
  v4 = v22[2];
  v5 = v22[3];
  std::wstring::wstring(v19, word_1802EF930, v6, v7);
  LODWORD(v20) = 0x200000;
  v21 = 0LL;
  v9 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v19, v2, v8);
  v10 = Microsoft::Diagnostics::WideStringStream::operator<<(v9, L".");
  v12 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v10, v3, v11);
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<(v12, L".");
  v15 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v13, v4, v14);
  v16 = Microsoft::Diagnostics::WideStringStream::operator<<(v15, L".");
  Microsoft::Diagnostics::WideStringStream::operator<<(v16, v5, v17);
  std::wstring::wstring(a1, (__int64)v19);
  std::wstring::_Tidy_deallocate(v19);
  return a1;
}
