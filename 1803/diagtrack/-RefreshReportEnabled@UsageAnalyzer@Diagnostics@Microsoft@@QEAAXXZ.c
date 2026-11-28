/*
 * XREFs of ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A6114
 * Callers:
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x1800ECB3C (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801A290C (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002DC1C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002DF00 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18004F1E0 (-IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?IsTestMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18004F240 (-IsTestMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x1800A6770 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$bas.c)
 *     ?ClearReportState@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3A30 (-ClearReportState@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A5F38 (-RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::RefreshReportEnabled(
        Microsoft::Diagnostics::UsageAnalyzer *this)
{
  char *v2; // rax
  struct Microsoft::Diagnostics::ISettingReceiver *OneSettingsRegistryConfig; // rax
  int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  bool v8; // di
  _QWORD v9[2]; // [rsp+48h] [rbp-C0h] BYREF
  char v10[32]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v11[4]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v12[4]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v13[224]; // [rsp+B8h] [rbp-50h] BYREF

  v9[1] = -2LL;
  std::wstring::wstring((char *)v12, L"EnableReport");
  std::wstring::wstring((char *)v11, L"%DiagtrackRegistryRoot%\\UsageAnalyzer");
  LODWORD(v9[0]) = -1;
  v2 = std::wstring::wstring(v10, L"EnableReport");
  OneSettingsRegistryConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
                                (struct Microsoft::Diagnostics::ISettingReceiver *)v13,
                                (int *)v9,
                                v11,
                                v12,
                                (__int64)v2,
                                0,
                                0);
  v4 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)OneSettingsRegistryConfig);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v13,
    v5,
    v6,
    v7);
  std::wstring::_Tidy_deallocate((__int64)v11);
  std::wstring::_Tidy_deallocate((__int64)v12);
  if ( v4 == -1 )
    v4 = Microsoft::Diagnostics::Utils::Os::IsMsftInternalMachine()
      || Microsoft::Diagnostics::Utils::Os::IsTestMachine();
  v8 = ((dword_1802D6908 & 4) != 0 ? v4 : 0) != 0;
  if ( v8 != (*((_BYTE *)this + 336) != 0) )
    Microsoft::Diagnostics::UsageAnalyzer::ClearReportState(this);
  *((_BYTE *)this + 336) = v8;
  Microsoft::Diagnostics::UsageAnalyzer::RearmResetReportTimer((PTP_TIMER *)this);
}
