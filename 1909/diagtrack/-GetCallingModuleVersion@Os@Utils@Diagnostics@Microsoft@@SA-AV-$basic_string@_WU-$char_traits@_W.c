/*
 * XREFs of ?GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800E9718
 * Callers:
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800E9B68 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x1800EA4D4 (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18004C7C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x18023B9CC (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void *__fastcall Microsoft::Diagnostics::Utils::Os::GetCallingModuleVersion(
        void *a1,
        unsigned __int64 a2,
        unsigned int a3)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  unsigned int v6; // esi
  unsigned int v7; // ebp
  _WORD *v8; // rax
  _WORD *v9; // rax
  _WORD *v10; // rax
  _WORD *v11; // rax
  _WORD *v12; // rax
  _WORD *v13; // rax
  _WORD v15[24]; // [rsp+30h] [rbp-148h] BYREF
  _WORD v16[120]; // [rsp+60h] [rbp-118h] BYREF

  RtlGetVersionResource(a1, a2, a3, (struct _RTL_VERSION_RESOURCE *)v16);
  v4 = v16[0];
  v5 = v16[1];
  v6 = v16[2];
  v7 = v16[3];
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v15);
  v8 = Microsoft::Diagnostics::WideStringStream::operator<<(v15, v4);
  v9 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v8, (__int64)L".");
  v10 = Microsoft::Diagnostics::WideStringStream::operator<<(v9, v5);
  v11 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v10, (__int64)L".");
  v12 = Microsoft::Diagnostics::WideStringStream::operator<<(v11, v6);
  v13 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v12, (__int64)L".");
  Microsoft::Diagnostics::WideStringStream::operator<<(v13, v7);
  std::wstring::wstring((__int64)a1);
  std::wstring::_Tidy_deallocate((__int64)v15);
  return a1;
}
