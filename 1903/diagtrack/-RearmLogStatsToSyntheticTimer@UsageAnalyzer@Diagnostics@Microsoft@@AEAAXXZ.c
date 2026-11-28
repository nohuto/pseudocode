/*
 * XREFs of ?RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18020BBC8
 * Callers:
 *     ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007C6A4 (-LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1802075C0 (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B0E34 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800B1950 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B1F9C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::RearmLogStatsToSyntheticTimer(PTP_TIMER *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // [rsp+48h] [rbp-C0h] BYREF
  __int64 pftDueTime; // [rsp+50h] [rbp-B8h] BYREF
  _FILETIME pftDueTime_8[2]; // [rsp+58h] [rbp-B0h]
  __int128 v10; // [rsp+68h] [rbp-A0h]
  __int64 v11; // [rsp+78h] [rbp-90h]
  __int128 v12; // [rsp+88h] [rbp-80h] BYREF
  __int128 v13; // [rsp+98h] [rbp-70h] BYREF
  __int128 v14; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v15[224]; // [rsp+B8h] [rbp-50h] BYREF

  v11 = -2LL;
  if ( (dword_180381388 & 8) != 0 )
  {
    LODWORD(v7) = 14400000;
    pftDueTime_8[0] = (_FILETIME)L"UsageAnalyzerTimer_LogStatsToSynthetic";
    pftDueTime_8[1] = (_FILETIME)38LL;
    v12 = *(_OWORD *)&pftDueTime_8[0].dwLowDateTime;
    *(_QWORD *)&v10 = L"Timer_LogStatsToSynthetic";
    *((_QWORD *)&v10 + 1) = 25LL;
    v13 = v10;
    v14 = *(_OWORD *)&off_18029F410;
    v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
           (__int64)v15,
           (int *)&v7,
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
    if ( (_DWORD)v3 )
    {
      pftDueTime = -10000 * v3;
      SetThreadpoolTimer(this[21], (PFILETIME)&pftDueTime, 0, 0x2710u);
    }
  }
}
