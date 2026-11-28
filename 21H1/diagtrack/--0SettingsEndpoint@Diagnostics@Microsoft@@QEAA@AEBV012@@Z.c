/*
 * XREFs of ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800E14E0
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@AEBVcancellation_token@Concurrency@@_N@Z @ 0x1800E0160 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@AE.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::SettingsEndpoint *__fastcall Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint(
        Microsoft::Diagnostics::SettingsEndpoint *this,
        const struct Microsoft::Diagnostics::SettingsEndpoint *a2)
{
  *(_BYTE *)this = *(_BYTE *)a2;
  *((_BYTE *)this + 1) = *((_BYTE *)a2 + 1);
  *((_BYTE *)this + 2) = *((_BYTE *)a2 + 2);
  *((_BYTE *)this + 3) = *((_BYTE *)a2 + 3);
  *((_BYTE *)this + 4) = *((_BYTE *)a2 + 4);
  *((_WORD *)this + 3) = *((_WORD *)a2 + 3);
  *((_WORD *)this + 4) = *((_WORD *)a2 + 4);
  *((_WORD *)this + 5) = *((_WORD *)a2 + 5);
  *((_WORD *)this + 6) = *((_WORD *)a2 + 6);
  *((_WORD *)this + 7) = *((_WORD *)a2 + 7);
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
  std::wstring::wstring((__int64)this + 40, (__int64)a2 + 40);
  std::wstring::wstring((__int64)this + 72, (__int64)a2 + 72);
  std::wstring::wstring((__int64)this + 104, (__int64)a2 + 104);
  std::wstring::wstring((__int64)this + 136, (__int64)a2 + 136);
  std::wstring::wstring((__int64)this + 168, (__int64)a2 + 168);
  return this;
}
