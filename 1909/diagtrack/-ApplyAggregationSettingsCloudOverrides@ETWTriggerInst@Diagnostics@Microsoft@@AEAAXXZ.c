/*
 * XREFs of ?ApplyAggregationSettingsCloudOverrides@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801CBC78
 * Callers:
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@_N@Z @ 0x1801CC010 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180003810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18004C93C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18004CE4C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800A4F10 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1800A4F10.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::ApplyAggregationSettingsCloudOverrides(
        Microsoft::Diagnostics::ETWTriggerInst *this)
{
  char *v2; // rax
  __int128 *v3; // rax
  char *v4; // rax
  __int64 v5; // rax
  __int128 *v6; // rax
  __int128 v7; // [rsp+28h] [rbp-79h] BYREF
  int v8; // [rsp+38h] [rbp-69h]
  __int64 v9; // [rsp+40h] [rbp-61h]
  __int128 v10; // [rsp+48h] [rbp-59h] BYREF
  __int128 v11; // [rsp+58h] [rbp-49h] BYREF
  __int128 v12; // [rsp+68h] [rbp-39h] BYREF
  __int64 v13; // [rsp+78h] [rbp-29h]
  unsigned __int64 v14; // [rsp+80h] [rbp-21h]
  char v15[32]; // [rsp+88h] [rbp-19h] BYREF
  _BYTE v16[32]; // [rsp+A8h] [rbp+7h] BYREF
  char v17[32]; // [rsp+C8h] [rbp+27h] BYREF

  v9 = -2LL;
  v7 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)this, &v10);
  v2 = std::wstring::wstring(v15, L"Agg_PeriodMinutes.");
  Microsoft::Diagnostics::operator+((__int64)&v12, (__int64)v2, (const void **)&v7);
  std::wstring::_Tidy_deallocate((__int64)v15);
  v8 = 0;
  v3 = &v12;
  if ( v14 >= 8 )
    v3 = (__int128 *)v12;
  *(_QWORD *)&v7 = v3;
  *((_QWORD *)&v7 + 1) = v13;
  if ( Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_180386340, &v7) )
    *((_DWORD *)this + 184) = 60000 * v8;
  v7 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)this, &v11);
  v4 = std::wstring::wstring(v17, L"Agg_MaxEvents.");
  v5 = Microsoft::Diagnostics::operator+((__int64)v16, (__int64)v4, (const void **)&v7);
  std::wstring::operator=(&v12, v5);
  std::wstring::_Tidy_deallocate((__int64)v16);
  std::wstring::_Tidy_deallocate((__int64)v17);
  v6 = &v12;
  if ( v14 >= 8 )
    v6 = (__int128 *)v12;
  *(_QWORD *)&v7 = v6;
  *((_QWORD *)&v7 + 1) = v13;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_180386340, &v7);
  std::wstring::_Tidy_deallocate((__int64)&v12);
}
