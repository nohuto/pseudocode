/*
 * XREFs of ?IsSevilleHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18020120C
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x180201264 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

bool __fastcall Microsoft::Diagnostics::HeartBeat::IsSevilleHeartBeat(Microsoft::Diagnostics::HeartBeat *this)
{
  bool v1; // cf
  Microsoft::Diagnostics::HeartBeat *v2; // rax
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 3) < 8uLL;
  v2 = this;
  v5 = *(_OWORD *)&Microsoft::Diagnostics::SevilleTenant::k_heartBeatName;
  if ( !v1 )
    v2 = *(Microsoft::Diagnostics::HeartBeat **)this;
  v4[0] = v2;
  v4[1] = *((_QWORD *)this + 2);
  return Microsoft::Diagnostics::Utils::String::ICompare((__int64)v4, (__int64)&v5) == 0;
}
