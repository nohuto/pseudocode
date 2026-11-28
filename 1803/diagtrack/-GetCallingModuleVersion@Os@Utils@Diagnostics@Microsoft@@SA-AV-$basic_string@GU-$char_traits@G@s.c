/*
 * XREFs of ?GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800C4F4C
 * Callers:
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N01QEBG@Z @ 0x1800C5414 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$.c)
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x1800C5DE4 (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800412A4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x1801BDC68 (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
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
  Microsoft::Diagnostics::WideStringStream *v8; // rax
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v10; // rax
  Microsoft::Diagnostics::WideStringStream *v11; // rax
  Microsoft::Diagnostics::WideStringStream *v12; // rax
  Microsoft::Diagnostics::WideStringStream *v13; // rax
  _BYTE v15[56]; // [rsp+28h] [rbp-150h] BYREF
  _WORD v16[120]; // [rsp+60h] [rbp-118h] BYREF

  RtlGetVersionResource(a1, a2, a3, (struct _RTL_VERSION_RESOURCE *)v16);
  v4 = v16[0];
  v5 = v16[1];
  v6 = v16[2];
  v7 = v16[3];
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v15);
  v8 = Microsoft::Diagnostics::WideStringStream::operator<<((Microsoft::Diagnostics::WideStringStream *)v15, v4);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(v8, L".", 1uLL);
  v10 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, v5);
  v11 = Microsoft::Diagnostics::WideStringStream::AppendString(v10, L".", 1uLL);
  v12 = Microsoft::Diagnostics::WideStringStream::operator<<(v11, v6);
  v13 = Microsoft::Diagnostics::WideStringStream::AppendString(v12, L".", 1uLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(v13, v7);
  std::wstring::wstring((__int64)a1, (__int64)v15);
  std::wstring::_Tidy_deallocate((__int64)v15);
  return a1;
}
