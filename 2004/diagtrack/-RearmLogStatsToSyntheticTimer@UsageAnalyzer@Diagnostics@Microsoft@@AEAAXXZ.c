/*
 * XREFs of ?RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802513B8
 * Callers:
 *     ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018A204 (-LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x18024ED74 (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180048420 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800CE1A0 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800CE964 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::RearmLogStatsToSyntheticTimer(PTP_TIMER *this)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  int v7; // [rsp+40h] [rbp-C0h] BYREF
  _FILETIME pftDueTime; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v9; // [rsp+50h] [rbp-B0h]
  __int128 v10; // [rsp+60h] [rbp-A0h]
  __int128 v11; // [rsp+70h] [rbp-90h] BYREF
  __int128 v12; // [rsp+80h] [rbp-80h] BYREF
  __int128 v13; // [rsp+90h] [rbp-70h] BYREF
  wil::details *v14[28]; // [rsp+A0h] [rbp-60h] BYREF

  if ( (dword_180382AC0 & 8) != 0 )
  {
    *(_QWORD *)&v9 = L"UsageAnalyzerTimer_LogStatsToSynthetic";
    *((_QWORD *)&v9 + 1) = 38LL;
    v11 = v9;
    *(_QWORD *)&v10 = L"Timer_LogStatsToSynthetic";
    *((_QWORD *)&v10 + 1) = 25LL;
    v12 = v10;
    v13 = *(_OWORD *)&off_1802CDAC0;
    v7 = 14400000;
    v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
           (__int64)v14,
           &v7,
           &v13,
           &v12,
           &v11,
           0,
           0);
    v3 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v2);
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v14, v4, v5, v6);
    if ( (_DWORD)v3 )
    {
      pftDueTime = (_FILETIME)(-10000 * v3);
      SetThreadpoolTimer(this[21], &pftDueTime, 0, 0x2710u);
    }
  }
}
