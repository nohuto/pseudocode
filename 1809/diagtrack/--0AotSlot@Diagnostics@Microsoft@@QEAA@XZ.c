/*
 * XREFs of ??0AotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x180198E68
 * Callers:
 *     ??0TraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801838E4 (--0TraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?CreateOneSettingsConfig@?$DynamicConfig@E@Diagnostics@Microsoft@@SA?AV123@AEBEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800C4DBC (-CreateOneSettingsConfig@-$DynamicConfig@E@Diagnostics@Microsoft@@SA-AV123@AEBEV-$basic_string_v.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800C4EAC (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800C52AC (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N1@Z @ 0x180188DF0 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N1@Z.c)
 *     ??0TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA@K@Z @ 0x1801A3F10 (--0TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA@K@Z.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::AotSlot *__fastcall Microsoft::Diagnostics::AotSlot::AotSlot(
        Microsoft::Diagnostics::AotSlot *this)
{
  unsigned int v2; // edx
  __int64 v4[2]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v5; // [rsp+60h] [rbp-20h] BYREF
  __m128i v6; // [rsp+70h] [rbp-10h] BYREF
  int v7; // [rsp+98h] [rbp+18h] BYREF

  Microsoft::Diagnostics::TraceSlot::TraceSlot((__int64)this, 1u, 1, 1);
  *(_QWORD *)this = &Microsoft::Diagnostics::AotSlot::`vftable';
  Microsoft::Diagnostics::TraceRequestOccurrenceTracker::TraceRequestOccurrenceTracker(
    (Microsoft::Diagnostics::AotSlot *)((char *)this + 680),
    v2);
  *((_WORD *)this + 416) = 0;
  *((_QWORD *)this + 105) = 0LL;
  v7 = 43200;
  v4[0] = (__int64)L"AlwaysOnTraceRefreshDurationSec";
  v4[1] = 31LL;
  v5 = *(_OWORD *)&off_180271450;
  v6 = *(__m128i *)&off_18026EB80;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (Microsoft::Diagnostics::AotSlot *)((char *)this + 848),
    &v7,
    &v6,
    &v5,
    v4,
    1,
    1);
  v4[0] = (__int64)L"HighProbabilityTraceSelectionPercentage";
  v4[1] = 39LL;
  v6 = *(__m128i *)v4;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (Microsoft::Diagnostics::AotSlot *)((char *)this + 1072),
    (int *)L"P",
    (__int128 *)v6.m128i_i8,
    1);
  v4[0] = (__int64)L"AotSmartModePercentage";
  v4[1] = 22LL;
  v6 = *(__m128i *)v4;
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::CreateOneSettingsConfig(
    (Microsoft::Diagnostics::AotSlot *)((char *)this + 1296),
    Microsoft::Diagnostics::AotSlot::k_defaultSmartModePercentage,
    (__int128 *)v6.m128i_i8,
    1);
  return this;
}
