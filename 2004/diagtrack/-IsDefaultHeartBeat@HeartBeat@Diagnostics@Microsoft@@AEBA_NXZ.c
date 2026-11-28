/*
 * XREFs of ?IsDefaultHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800D1418
 * Callers:
 *     ?GetSyntheticEventName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800D0D50 (-GetSyntheticEventName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D0E68 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetRealtimeSessionName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18024B898 (-GetRealtimeSessionName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::HeartBeat::IsDefaultHeartBeat(Microsoft::Diagnostics::HeartBeat *this)
{
  unsigned __int64 v1; // rbx
  __int64 v2; // r8
  int v3; // eax
  int v4; // ebx

  v1 = *((_QWORD *)this + 2);
  if ( *((_QWORD *)this + 3) >= 8uLL )
    this = *(Microsoft::Diagnostics::HeartBeat **)this;
  v2 = v1;
  if ( v1 > 7 )
    v2 = 7LL;
  v3 = _o__wcsnicmp(this, Microsoft::Diagnostics::HeartBeat::k_defaultHeartBeatName, v2);
  if ( v3 )
    v4 = v3;
  else
    v4 = v1 - 7;
  return v4 == 0;
}
