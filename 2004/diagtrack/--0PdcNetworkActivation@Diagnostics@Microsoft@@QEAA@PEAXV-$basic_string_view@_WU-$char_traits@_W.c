/*
 * XREFs of ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18006E80C
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18006ED08 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x180197ADC (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x180198E30 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 * Callees:
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004C680 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800553C0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180078314 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x180147C18 (-Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::PdcNetworkActivation *__fastcall Microsoft::Diagnostics::PdcNetworkActivation::PdcNetworkActivation(
        Microsoft::Diagnostics::PdcNetworkActivation *this,
        __int64 a2,
        __m128i *a3)
{
  void **v5; // rdi

  *(_QWORD *)this = a2;
  *((_QWORD *)this + 1) = 0LL;
  v5 = (void **)((char *)this + 56);
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 7LL;
  *((_WORD *)this + 28) = 0;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_BYTE *)this + 104) = 0;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::PdcNetworkActivation *)((char *)this + 112));
  if ( (unsigned __int16)(dword_180382AD6 - 3) <= 1u )
    std::wstring::assign(v5, L"TelLib_");
  std::wstring::append<std::wstring_view,void>((char **)v5, a3);
  *((_DWORD *)this + 4) = 1;
  *((_DWORD *)this + 5) = 300;
  if ( (unsigned __int64)v5[3] >= 8 )
    v5 = (void **)*v5;
  *((_QWORD *)this + 4) = v5;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  Microsoft::Diagnostics::PdcNetworkActivation::Activate(this);
  return this;
}
