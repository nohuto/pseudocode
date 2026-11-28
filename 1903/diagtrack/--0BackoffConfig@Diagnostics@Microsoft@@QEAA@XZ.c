/*
 * XREFs of ??0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800690C0
 * Callers:
 *     ??0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180068D54 (--0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800B1540 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::BackoffConfig *__fastcall Microsoft::Diagnostics::BackoffConfig::BackoffConfig(
        Microsoft::Diagnostics::BackoffConfig *this)
{
  const wchar_t *v3; // [rsp+30h] [rbp-10h] BYREF
  __int64 v4; // [rsp+38h] [rbp-8h]
  int v5; // [rsp+58h] [rbp+18h] BYREF

  v5 = 6;
  v3 = L"MaxBackoffAttempts";
  v4 = 18LL;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(this, &v5, &v3, 0LL);
  v5 = 3;
  v3 = L"InitialBackoffSeconds";
  v4 = 21LL;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((char *)this + 224, &v5, &v3, 0LL);
  v5 = 3;
  v3 = L"BackoffMultFactor";
  v4 = 17LL;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((char *)this + 448, &v5, &v3, 0LL);
  v5 = 15;
  v3 = L"RandomizedBackoffPercentage";
  v4 = 27LL;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((char *)this + 672, &v5, &v3, 0LL);
  *((_DWORD *)this + 224) = 0;
  *((_DWORD *)this + 225) = 0;
  return this;
}
