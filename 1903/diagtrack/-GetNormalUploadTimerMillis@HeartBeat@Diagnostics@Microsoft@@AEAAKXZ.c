/*
 * XREFs of ?GetNormalUploadTimerMillis@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801FFD68
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x180201264 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 * Callees:
 *     ?GetTimerConfiguration@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@ConditionalTimer@23@AEA_N@Z @ 0x18008D38C (-GetTimerConfiguration@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 */

__int64 __fastcall Microsoft::Diagnostics::HeartBeat::GetNormalUploadTimerMillis(
        Microsoft::Diagnostics::HeartBeat *this)
{
  const char *v1; // r9
  __int64 result; // rax
  __m128i v3; // [rsp+30h] [rbp-38h] BYREF
  __m128i v4[2]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  Microsoft::Diagnostics::HeartBeat *v6; // [rsp+70h] [rbp+8h] BYREF

  v6 = this;
  v4[0].m128i_i32[0] = -1;
  LOBYTE(v6) = 0;
  v3 = *(__m128i *)&off_18029F0A0;
  try
  {
    Microsoft::Diagnostics::SystemStateManager::GetTimerConfiguration((__int64)xmmword_1803812E0, &v3, v4, (bool *)&v6);
    result = v4[0].m128i_u32[0];
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x329,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
      v1);
    return 0LL;
  }
  return result;
}
