/*
 * XREFs of ?IsDefaultHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18019BA2C
 * Callers:
 *     ?GetRealtimeSessionName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18019AA40 (-GetRealtimeSessionName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?GetSyntheticEventName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18019AC70 (-GetSyntheticEventName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::HeartBeat::IsDefaultHeartBeat(Microsoft::Diagnostics::HeartBeat *this)
{
  if ( *((_QWORD *)this + 3) >= 8uLL )
    this = *(Microsoft::Diagnostics::HeartBeat **)this;
  return (unsigned int)_o__wcsicmp(this, L"Default") == 0;
}
