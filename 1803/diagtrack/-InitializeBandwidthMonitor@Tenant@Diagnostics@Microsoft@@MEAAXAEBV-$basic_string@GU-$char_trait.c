/*
 * XREFs of ?InitializeBandwidthMonitor@Tenant@Diagnostics@Microsoft@@MEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KK@Z @ 0x1801806A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x180055068 (--$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA-AV.c)
 *     ??4?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180059E98 (--4-$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U-$default_delete@VBandwidthMonitor@Dia.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801804C0 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??R?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@Z @ 0x1801CF008 (--R-$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEt.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Tenant::InitializeBandwidthMonitor(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4)
{
  _OWORD *SettingsKey; // rax
  unsigned __int64 v9; // r8
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v11; // rax
  int v12; // eax
  __int64 v13; // rax
  __int64 *v14; // rax
  __int64 v15; // rcx
  int v16; // eax
  _QWORD v18[3]; // [rsp+30h] [rbp-69h] BYREF
  _BYTE v19[32]; // [rsp+48h] [rbp-51h] BYREF
  _OWORD v20[2]; // [rsp+68h] [rbp-31h] BYREF
  __int128 v21; // [rsp+88h] [rbp-11h] BYREF
  __m128i si128; // [rsp+98h] [rbp-1h]

  v18[1] = -2LL;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v21);
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey(a1, v20);
  v9 = *((_QWORD *)SettingsKey + 2);
  if ( *((_QWORD *)SettingsKey + 3) >= 8uLL )
    SettingsKey = *(_OWORD **)SettingsKey;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)&v21,
               (const unsigned __int16 *)SettingsKey,
               v9);
  v11 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\\", 1uLL);
  Microsoft::Diagnostics::WideStringStream::AppendString(v11, L"BandwidthMonitor", 0x10uLL);
  std::wstring::_Tidy_deallocate((__int64)v20);
  v18[2] = a1 + 8;
  v12 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v12 )
    std::_Throw_C_error(v12);
  v13 = std::wstring::wstring((__int64)v19, a2);
  v20[0] = v21;
  v20[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v21) = 0;
  v14 = (__int64 *)Microsoft::Diagnostics::BandwidthMonitor::Build<Microsoft::Diagnostics::BandwidthMonitor>(
                     (__int64)v18,
                     (const WCHAR *)v20,
                     v13,
                     a3,
                     a4);
  std::unique_ptr<Microsoft::Diagnostics::BandwidthMonitor>::operator=((__int64 *)(a1 + 112), v14);
  if ( v18[0] )
    std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator()(v15);
  v16 = _Mtx_unlock((_Mtx_t)(a1 + 8));
  if ( v16 )
    std::_Throw_C_error(v16);
  return std::wstring::_Tidy_deallocate((__int64)&v21);
}
