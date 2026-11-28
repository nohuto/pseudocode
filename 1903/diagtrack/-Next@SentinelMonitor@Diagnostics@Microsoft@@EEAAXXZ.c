/*
 * XREFs of ?Next@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x18022A0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Next@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x18022A990 (-Next@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::SentinelMonitor::Next(Microsoft::Diagnostics::SentinelMonitor *this)
{
  Microsoft::Diagnostics::EventMonitor::Next(this);
  *((_DWORD *)this + 22) = *((_DWORD *)this + 21);
}
