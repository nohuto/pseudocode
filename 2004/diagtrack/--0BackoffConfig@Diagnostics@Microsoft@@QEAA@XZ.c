/*
 * XREFs of ??0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017D1C8
 * Callers:
 *     ??0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800E5D70 (--0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800CE268 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::BackoffConfig *__fastcall Microsoft::Diagnostics::BackoffConfig::BackoffConfig(
        Microsoft::Diagnostics::BackoffConfig *this)
{
  __int128 v3; // [rsp+20h] [rbp-10h] BYREF
  int v4; // [rsp+48h] [rbp+18h] BYREF

  *(_QWORD *)&v3 = L"MaxBackoffAttempts";
  *((_QWORD *)&v3 + 1) = 18LL;
  v4 = 6;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)this, &v4, &v3, 0);
  *(_QWORD *)&v3 = L"InitialBackoffSeconds";
  *((_QWORD *)&v3 + 1) = 21LL;
  v4 = 3;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)this + 224, &v4, &v3, 0);
  *(_QWORD *)&v3 = L"BackoffMultFactor";
  *((_QWORD *)&v3 + 1) = 17LL;
  v4 = 3;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)this + 448, &v4, &v3, 0);
  *(_QWORD *)&v3 = L"RandomizedBackoffPercentage";
  *((_QWORD *)&v3 + 1) = 27LL;
  v4 = 15;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)this + 672, &v4, &v3, 0);
  *((_DWORD *)this + 224) = 0;
  *((_DWORD *)this + 225) = 0;
  return this;
}
