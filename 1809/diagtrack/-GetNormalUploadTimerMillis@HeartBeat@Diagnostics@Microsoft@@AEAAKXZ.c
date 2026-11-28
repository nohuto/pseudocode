/*
 * XREFs of ?GetNormalUploadTimerMillis@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801F6108
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1801F754C (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 * Callees:
 *     ?GetTimerConfiguration@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@ConditionalTimer@23@AEA_N@Z @ 0x1800A068C (-GetTimerConfiguration@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 */

__int64 __fastcall Microsoft::Diagnostics::HeartBeat::GetNormalUploadTimerMillis(
        Microsoft::Diagnostics::HeartBeat *this)
{
  const char *v1; // r9
  __int64 result; // rax
  __int128 v3; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v4[10]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  Microsoft::Diagnostics::HeartBeat *v6; // [rsp+70h] [rbp+8h] BYREF

  v6 = this;
  v4[0] = -1;
  LOBYTE(v6) = 0;
  v3 = *(_OWORD *)&off_18026F2A8;
  try
  {
    Microsoft::Diagnostics::SystemStateManager::GetTimerConfiguration(
      (__int64)xmmword_180344FF0,
      &v3,
      (__int64)v4,
      (bool *)&v6);
    result = v4[0];
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x30E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
      v1);
    return 0LL;
  }
  return result;
}
