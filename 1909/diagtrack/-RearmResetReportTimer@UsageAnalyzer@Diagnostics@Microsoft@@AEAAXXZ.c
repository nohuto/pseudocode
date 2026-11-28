/*
 * XREFs of ?RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180210BC0
 * Callers:
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180210D80 (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B8298 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800B8DB0 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B93FC (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::RearmResetReportTimer(PTP_TIMER *this)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v8; // [rsp+50h] [rbp-B8h] BYREF
  _FILETIME pftDueTime; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v10; // [rsp+68h] [rbp-A0h]
  __int64 v11; // [rsp+78h] [rbp-90h]
  __int128 v12; // [rsp+88h] [rbp-80h] BYREF
  __int128 v13; // [rsp+98h] [rbp-70h] BYREF
  __int128 v14; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v15[224]; // [rsp+B8h] [rbp-50h] BYREF

  v11 = -2LL;
  if ( *((_BYTE *)this + 336) )
  {
    LODWORD(v8) = 86400000;
    *(_QWORD *)&v10 = L"UsageAnalyzerTimer_ResetReportState";
    *((_QWORD *)&v10 + 1) = 35LL;
    v12 = v10;
    v13 = *(_OWORD *)&off_1802A3550;
    v14 = *(_OWORD *)&off_1802A3560;
    v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
           (__int64)v15,
           (int *)&v8,
           &v14,
           &v13,
           &v12,
           0,
           0);
    v3 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v2);
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)v15,
      v4,
      v5,
      v6);
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    *(_QWORD *)&SystemTimeAsFileTime += 10000 * v3;
    pftDueTime = SystemTimeAsFileTime;
    SetThreadpoolTimer(this[22], &pftDueTime, 0, 0x2710u);
  }
}
