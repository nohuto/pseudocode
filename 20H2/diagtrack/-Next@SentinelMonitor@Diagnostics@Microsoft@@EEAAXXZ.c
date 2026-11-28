/*
 * XREFs of ?Next@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x1802687C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Next@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x180268AF0 (-Next@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::SentinelMonitor::Next(Microsoft::Diagnostics::SentinelMonitor *this)
{
  Microsoft::Diagnostics::EventMonitor::Next(this);
  *((_DWORD *)this + 22) = *((_DWORD *)this + 21);
}
