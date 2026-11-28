/*
 * XREFs of ??0AotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021E304
 * Callers:
 *     ??0TraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180211E18 (--0TraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?CreateOneSettingsConfig@?$DynamicConfig@E@Diagnostics@Microsoft@@SA?AV123@AEBEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800AB2E8 (-CreateOneSettingsConfig@-$DynamicConfig@E@Diagnostics@Microsoft@@SA-AV123@AEBEV-$basic_string_v.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800CE1A0 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z @ 0x1802145C8 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z.c)
 *     ??0TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA@K@Z @ 0x180222FB4 (--0TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA@K@Z.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::AotSlot *__fastcall Microsoft::Diagnostics::AotSlot::AotSlot(
        Microsoft::Diagnostics::AotSlot *this,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v4; // edx
  __m128i v6; // [rsp+40h] [rbp-30h] BYREF
  __int128 v7; // [rsp+50h] [rbp-20h] BYREF
  __m128i v8; // [rsp+60h] [rbp-10h] BYREF
  int v9; // [rsp+88h] [rbp+18h] BYREF

  LOBYTE(a3) = 1;
  LOBYTE(a2) = 1;
  Microsoft::Diagnostics::TraceSlot::TraceSlot((__int64)this, a2, a3, 1);
  *(_QWORD *)this = &Microsoft::Diagnostics::AotSlot::`vftable';
  Microsoft::Diagnostics::TraceRequestOccurrenceTracker::TraceRequestOccurrenceTracker(
    (Microsoft::Diagnostics::AotSlot *)((char *)this + 856),
    v4);
  *((_WORD *)this + 504) = 0;
  *((_QWORD *)this + 127) = 0LL;
  v6.m128i_i64[0] = (__int64)L"AlwaysOnTraceRefreshDurationSec";
  v6.m128i_i64[1] = 31LL;
  v7 = *(_OWORD *)&off_1802DB930;
  v8 = *(__m128i *)&off_1802DB940;
  v9 = 43200;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (__int64)this + 1024,
    &v9,
    (__int128 *)v8.m128i_i8,
    &v7,
    (__int128 *)v6.m128i_i8,
    1,
    1);
  v6.m128i_i64[0] = (__int64)L"AotSmartModePercentage";
  v6.m128i_i64[1] = 22LL;
  v8 = v6;
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::CreateOneSettingsConfig(
    (__int64)this + 1248,
    Microsoft::Diagnostics::AotSlot::k_defaultSmartModePercentage,
    &v8,
    1);
  return this;
}
