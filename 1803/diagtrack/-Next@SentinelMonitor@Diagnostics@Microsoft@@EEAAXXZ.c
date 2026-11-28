/*
 * XREFs of ?Next@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x1801BC610
 * Callers:
 *     <none>
 * Callees:
 *     ?Next@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x1801BCE20 (-Next@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::SentinelMonitor::Next(Microsoft::Diagnostics::SentinelMonitor *this)
{
  Microsoft::Diagnostics::EventMonitor::Next(this);
  *((_DWORD *)this + 22) = *((_DWORD *)this + 21);
}
