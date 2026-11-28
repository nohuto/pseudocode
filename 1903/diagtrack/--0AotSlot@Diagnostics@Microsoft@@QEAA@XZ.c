/*
 * XREFs of ??0AotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A12B0
 * Callers:
 *     ??0TraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018A160 (--0TraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?CreateOneSettingsConfig@?$DynamicConfig@E@Diagnostics@Microsoft@@SA?AV123@AEBEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800B144C (-CreateOneSettingsConfig@-$DynamicConfig@E@Diagnostics@Microsoft@@SA-AV123@AEBEV-$basic_string_v.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800B1950 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z @ 0x18018FA14 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z.c)
 *     ??0TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA@K@Z @ 0x1801AC4D4 (--0TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA@K@Z.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::AotSlot *__fastcall Microsoft::Diagnostics::AotSlot::AotSlot(
        Microsoft::Diagnostics::AotSlot *this)
{
  unsigned int v2; // edx
  __int128 v4; // [rsp+50h] [rbp-30h] BYREF
  __int128 v5; // [rsp+60h] [rbp-20h] BYREF
  __int128 v6; // [rsp+70h] [rbp-10h] BYREF
  int v7; // [rsp+98h] [rbp+18h] BYREF

  Microsoft::Diagnostics::TraceSlot::TraceSlot((__int64)this, 1u, 1, 1);
  *(_QWORD *)this = &Microsoft::Diagnostics::AotSlot::`vftable';
  Microsoft::Diagnostics::TraceRequestOccurrenceTracker::TraceRequestOccurrenceTracker(
    (Microsoft::Diagnostics::AotSlot *)((char *)this + 856),
    v2);
  *((_WORD *)this + 504) = 0;
  *((_QWORD *)this + 127) = 0LL;
  v7 = 43200;
  *(_QWORD *)&v4 = L"AlwaysOnTraceRefreshDurationSec";
  *((_QWORD *)&v4 + 1) = 31LL;
  v5 = *(_OWORD *)&off_18029E660;
  v6 = *(_OWORD *)&off_18029E650;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (__int64)this + 1024,
    &v7,
    &v6,
    &v5,
    &v4,
    1,
    1);
  *(_QWORD *)&v4 = L"AotSmartModePercentage";
  *((_QWORD *)&v4 + 1) = 22LL;
  v6 = v4;
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::CreateOneSettingsConfig(
    (__int64)this + 1248,
    Microsoft::Diagnostics::AotSlot::k_defaultSmartModePercentage,
    &v6,
    1);
  return this;
}
