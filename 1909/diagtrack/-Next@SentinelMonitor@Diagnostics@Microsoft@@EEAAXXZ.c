/*
 * XREFs of ?Next@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x18022EF90
 * Callers:
 *     <none>
 * Callees:
 *     ?Next@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x18022F850 (-Next@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::SentinelMonitor::Next(Microsoft::Diagnostics::SentinelMonitor *this)
{
  Microsoft::Diagnostics::EventMonitor::Next(this);
  *((_DWORD *)this + 22) = *((_DWORD *)this + 21);
}
