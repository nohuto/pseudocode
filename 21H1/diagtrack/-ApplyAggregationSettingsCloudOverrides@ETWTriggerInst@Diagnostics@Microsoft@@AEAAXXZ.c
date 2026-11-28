/*
 * XREFs of ?ApplyAggregationSettingsCloudOverrides@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x180159260
 * Callers:
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N@Z @ 0x1802303E8 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18001EE78 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_18001EE78.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18001F5DC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBD0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::ApplyAggregationSettingsCloudOverrides(
        Microsoft::Diagnostics::ETWTriggerInst *this)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  char **v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  __int64 v7; // rcx
  char **v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  __m128i v11; // [rsp+20h] [rbp-49h] BYREF
  int v12; // [rsp+30h] [rbp-39h] BYREF
  _QWORD Src[2]; // [rsp+38h] [rbp-31h] BYREF
  __int64 v14; // [rsp+48h] [rbp-21h]
  unsigned __int64 v15; // [rsp+50h] [rbp-19h]
  char *v16[4]; // [rsp+58h] [rbp-11h] BYREF
  _QWORD v17[4]; // [rsp+78h] [rbp+Fh] BYREF
  char *v18[4]; // [rsp+98h] [rbp+2Fh] BYREF

  v2 = (_QWORD *)((*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 48LL))(this)
                + 16);
  v3 = v2[2];
  if ( v2[3] >= 8uLL )
    v2 = (_QWORD *)*v2;
  v11.m128i_i64[0] = (__int64)v2;
  v11.m128i_i64[1] = v3;
  v4 = std::wstring::wstring(v16, L"Agg_PeriodMinutes.");
  Microsoft::Diagnostics::operator+(Src, (__int64)v4, &v11);
  std::wstring::_Tidy_deallocate((__int64)v16);
  v12 = 0;
  v5 = Src;
  if ( v15 >= 8 )
    v5 = (_QWORD *)Src[0];
  v11.m128i_i64[0] = (__int64)v5;
  v11.m128i_i64[1] = v14;
  if ( Microsoft::Diagnostics::SettingsManager::GetSetting(
         (__int64)qword_1803807D8,
         (__int128 *)v11.m128i_i8,
         (__int64)&v12) )
  {
    *((_DWORD *)this + 184) = 60000 * v12;
  }
  v6 = (_QWORD *)((*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 48LL))(this)
                + 16);
  v7 = v6[2];
  if ( v6[3] >= 8uLL )
    v6 = (_QWORD *)*v6;
  v11.m128i_i64[0] = (__int64)v6;
  v11.m128i_i64[1] = v7;
  v8 = std::wstring::wstring(v18, L"Agg_MaxEvents.");
  v9 = Microsoft::Diagnostics::operator+(v17, (__int64)v8, &v11);
  std::wstring::operator=((__int64)Src, (__int64)v9);
  std::wstring::_Tidy_deallocate((__int64)v17);
  std::wstring::_Tidy_deallocate((__int64)v18);
  v10 = Src;
  if ( v15 >= 8 )
    v10 = (_QWORD *)Src[0];
  v11.m128i_i64[0] = (__int64)v10;
  v11.m128i_i64[1] = v14;
  Microsoft::Diagnostics::SettingsManager::GetSetting(
    (__int64)qword_1803807D8,
    (__int128 *)v11.m128i_i8,
    (__int64)this + 740);
  std::wstring::_Tidy_deallocate((__int64)Src);
}
