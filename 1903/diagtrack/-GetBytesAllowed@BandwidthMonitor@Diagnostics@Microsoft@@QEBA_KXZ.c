/*
 * XREFs of ?GetBytesAllowed@BandwidthMonitor@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180067D28
 * Callers:
 *     ?OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAX_K@Z @ 0x180067D50 (-OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAX_K@Z.c)
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x180201264 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 * Callees:
 *     ?Get@?$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800B22FC (-Get@-$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::BandwidthMonitor::GetBytesAllowed(
        Microsoft::Diagnostics::BandwidthMonitor *this)
{
  __int64 result; // rax

  result = *((_QWORD *)this + 39);
  if ( !result )
    return Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::Get((char *)this + 72);
  return result;
}
