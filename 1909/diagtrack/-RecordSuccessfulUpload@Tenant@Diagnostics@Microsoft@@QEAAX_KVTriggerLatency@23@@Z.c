/*
 * XREFs of ?RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KVTriggerLatency@23@@Z @ 0x1801DECD0
 * Callers:
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x18006B7FC (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x18004F50C (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180071F08 (-RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801DE7F4 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::Tenant::RecordSuccessfulUpload(__int64 a1, __int64 a2, char a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  const char *v8; // r9
  Microsoft::Diagnostics::BandwidthMonitor *v9; // rcx
  __int128 v10; // xmm0
  _FILETIME *SettingsKey; // rax
  _FILETIME v12; // rcx
  _FILETIME v13; // rax
  int v14; // eax
  int v15; // eax
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+38h] [rbp-29h] BYREF
  __int64 v17; // [rsp+48h] [rbp-19h]
  __int64 v18; // [rsp+50h] [rbp-11h]
  int v19[4]; // [rsp+58h] [rbp-9h] BYREF
  int v20[4]; // [rsp+68h] [rbp+7h] BYREF
  _OWORD v21[2]; // [rsp+78h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v17 = -2LL;
  v6 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v18 = a1 + 8;
  v7 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v7 )
    std::_Throw_C_error(v7);
  v9 = *(Microsoft::Diagnostics::BandwidthMonitor **)(a1 + 120);
  if ( v9 )
    Microsoft::Diagnostics::BandwidthMonitor::RecordSuccessfulUpload(v9, a2);
  if ( a3 )
  {
    if ( a3 == 1 )
    {
      v10 = *(_OWORD *)&off_1802A30D0;
    }
    else
    {
      if ( a3 != 2 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          92LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
          v8);
        __debugbreak();
      }
      v10 = *(_OWORD *)&off_1802A30E0;
    }
  }
  else
  {
    v10 = *(_OWORD *)&off_1802A3100;
  }
  *(_OWORD *)v19 = v10;
  SettingsKey = (_FILETIME *)Microsoft::Diagnostics::Tenant::GetSettingsKey(a1, v21);
  v12 = (_FILETIME)SettingsKey;
  if ( *(_QWORD *)&SettingsKey[3] >= 8uLL )
    v12 = *SettingsKey;
  v13 = SettingsKey[2];
  SystemTimeAsFileTime[0] = v12;
  SystemTimeAsFileTime[1] = v13;
  *(_OWORD *)v20 = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
  GetSystemTimeAsFileTime(SystemTimeAsFileTime);
  v14 = Microsoft::Diagnostics::Utils::Registry::SetQword(
          HKEY_LOCAL_MACHINE,
          (__int64)v20,
          (const void **)v19,
          *(_QWORD *)SystemTimeAsFileTime,
          0);
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      98LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
      (const char *)(unsigned int)v14);
  std::wstring::_Tidy_deallocate((__int64)v21);
  v15 = _Mtx_unlock(v6);
  if ( v15 )
    std::_Throw_C_error(v15);
}
