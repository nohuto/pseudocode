/*
 * XREFs of ?ApplyAggregationSettingsCloudOverrides@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801710B4
 * Callers:
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@PEAVAsimovSyntheticEvent@23@PEAVEventSignatureBuilder@23@_N@Z @ 0x18017169C (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18004170C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x18004AD80 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004AD80.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800937F4 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$cha_ea_1800937F4.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::ApplyAggregationSettingsCloudOverrides(
        Microsoft::Diagnostics::ETWTriggerInst *this)
{
  char *v2; // rbx
  unsigned __int64 *FullyQualifiedName; // rax
  char *v4; // rbx
  unsigned __int64 *v5; // rax
  __int64 v6; // rax
  int v7; // [rsp+28h] [rbp-49h] BYREF
  __int64 v8; // [rsp+30h] [rbp-41h]
  _OWORD v9[2]; // [rsp+38h] [rbp-39h] BYREF
  char v10[32]; // [rsp+58h] [rbp-19h] BYREF
  _BYTE v11[32]; // [rsp+78h] [rbp+7h] BYREF
  char v12[32]; // [rsp+98h] [rbp+27h] BYREF

  v8 = -2LL;
  v2 = std::wstring::wstring(v10, L"Agg_PeriodMinutes.");
  FullyQualifiedName = (unsigned __int64 *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)this);
  std::operator+<unsigned short>((__int64)v9, (const void **)v2, FullyQualifiedName);
  std::wstring::_Tidy_deallocate((__int64)v10);
  v7 = 0;
  if ( Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_1802D67E0, (__int64)v9, &v7) )
    *((_DWORD *)this + 118) = 60000 * v7;
  v4 = std::wstring::wstring(v12, L"Agg_MaxEvents.");
  v5 = (unsigned __int64 *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)this);
  v6 = std::operator+<unsigned short>((__int64)v11, (const void **)v4, v5);
  std::wstring::operator=(v9, v6);
  std::wstring::_Tidy_deallocate((__int64)v11);
  std::wstring::_Tidy_deallocate((__int64)v12);
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_1802D67E0, (__int64)v9, (_DWORD *)this + 119);
  std::wstring::_Tidy_deallocate((__int64)v9);
}
