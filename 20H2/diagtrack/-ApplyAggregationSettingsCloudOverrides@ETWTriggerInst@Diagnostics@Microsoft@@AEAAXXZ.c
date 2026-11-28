/*
 * XREFs of ?ApplyAggregationSettingsCloudOverrides@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014A80C
 * Callers:
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N@Z @ 0x18022FC28 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180044C98 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_180044C98.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18004635C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007C280 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::ApplyAggregationSettingsCloudOverrides(
        Microsoft::Diagnostics::ETWTriggerInst *this)
{
  _QWORD *v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rcx
  char **v6; // rax
  __int64 v7; // r9
  char **v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  char **v13; // rax
  __int64 v14; // r9
  _QWORD *v15; // rax
  char **v16; // rax
  __m128i v17; // [rsp+20h] [rbp-49h] BYREF
  int v18; // [rsp+30h] [rbp-39h] BYREF
  char *Src[2]; // [rsp+38h] [rbp-31h] BYREF
  __int64 v20; // [rsp+48h] [rbp-21h]
  unsigned __int64 v21; // [rsp+50h] [rbp-19h]
  char *v22[4]; // [rsp+58h] [rbp-11h] BYREF
  char *v23[4]; // [rsp+78h] [rbp+Fh] BYREF
  char *v24[4]; // [rsp+98h] [rbp+2Fh] BYREF

  v2 = (_QWORD *)((*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 48LL))(this)
                + 16);
  v5 = v2[2];
  if ( v2[3] >= 8uLL )
    v2 = (_QWORD *)*v2;
  v17.m128i_i64[0] = (__int64)v2;
  v17.m128i_i64[1] = v5;
  v6 = std::wstring::wstring(v22, L"Agg_PeriodMinutes.", v3, v4);
  Microsoft::Diagnostics::operator+(Src, (__int64)v6, &v17, v7);
  std::wstring::_Tidy_deallocate(v22);
  v18 = 0;
  v8 = Src;
  if ( v21 >= 8 )
    v8 = (char **)Src[0];
  v17.m128i_i64[0] = (__int64)v8;
  v17.m128i_i64[1] = v20;
  if ( Microsoft::Diagnostics::SettingsManager::GetSetting(
         (__int64)qword_1803859B8,
         (__int128 *)v17.m128i_i8,
         (__int64)&v18) )
  {
    *((_DWORD *)this + 184) = 60000 * v18;
  }
  v9 = (_QWORD *)((*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 48LL))(this)
                + 16);
  v12 = v9[2];
  if ( v9[3] >= 8uLL )
    v9 = (_QWORD *)*v9;
  v17.m128i_i64[0] = (__int64)v9;
  v17.m128i_i64[1] = v12;
  v13 = std::wstring::wstring(v24, L"Agg_MaxEvents.", v10, v11);
  v15 = Microsoft::Diagnostics::operator+(v23, (__int64)v13, &v17, v14);
  std::wstring::operator=((__int64)Src, (__int64)v15);
  std::wstring::_Tidy_deallocate(v23);
  std::wstring::_Tidy_deallocate(v24);
  v16 = Src;
  if ( v21 >= 8 )
    v16 = (char **)Src[0];
  v17.m128i_i64[0] = (__int64)v16;
  v17.m128i_i64[1] = v20;
  Microsoft::Diagnostics::SettingsManager::GetSetting(
    (__int64)qword_1803859B8,
    (__int128 *)v17.m128i_i8,
    (__int64)this + 740);
  std::wstring::_Tidy_deallocate(Src);
}
