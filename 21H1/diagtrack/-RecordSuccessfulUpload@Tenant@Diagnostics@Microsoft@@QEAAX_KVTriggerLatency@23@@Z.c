/*
 * XREFs of ?RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KVTriggerLatency@23@@Z @ 0x1800E5474
 * Callers:
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x1800E4D3C (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800E5038 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800E5038.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18015A1CC (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180184D08 (-RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::Tenant::RecordSuccessfulUpload(__int64 a1, unsigned __int64 a2, char a3)
{
  int v3; // edi
  std::_Mutex_base *v6; // rbx
  const char *v7; // r9
  Microsoft::Diagnostics::BandwidthMonitor *v8; // rcx
  __int128 v9; // xmm6
  __int64 v10; // rdi
  _QWORD *SettingsKey; // rax
  _FILETIME v12; // rcx
  int v13; // eax
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+38h] [rbp-29h] BYREF
  __int64 v15; // [rsp+48h] [rbp-19h]
  int v16[4]; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v17[32]; // [rsp+68h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v3 = a3;
  v6 = (std::_Mutex_base *)(a1 + 8);
  v15 = a1 + 8;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  v8 = *(Microsoft::Diagnostics::BandwidthMonitor **)(a1 + 120);
  if ( v8 )
    Microsoft::Diagnostics::BandwidthMonitor::RecordSuccessfulUpload(v8, a2);
  if ( (_BYTE)v3 )
  {
    if ( v3 == 1 )
    {
      v9 = *(_OWORD *)&off_1802DDEE0;
    }
    else
    {
      if ( v3 != 2 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x5C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
          v7);
        __debugbreak();
      }
      v9 = *(_OWORD *)&off_1802DDEF0;
    }
  }
  else
  {
    v9 = *(_OWORD *)&off_1802CEC38;
  }
  GetSystemTimeAsFileTime(SystemTimeAsFileTime);
  v10 = (__int64)SystemTimeAsFileTime[0];
  *(_OWORD *)v16 = v9;
  SettingsKey = (_QWORD *)Microsoft::Diagnostics::Tenant::GetSettingsKey(a1, v17);
  v12 = (_FILETIME)SettingsKey[2];
  if ( SettingsKey[3] >= 8uLL )
    SettingsKey = (_QWORD *)*SettingsKey;
  SystemTimeAsFileTime[0] = (_FILETIME)SettingsKey;
  SystemTimeAsFileTime[1] = v12;
  v13 = Microsoft::Diagnostics::Utils::Registry::SetQword(
          HKEY_LOCAL_MACHINE,
          (__m128i *)SystemTimeAsFileTime,
          (__m128i *)v16,
          v10,
          0);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x62,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
      (const char *)(unsigned int)v13);
  std::wstring::_Tidy_deallocate((__int64)v17);
  std::_Mutex_base::unlock(v6);
}
