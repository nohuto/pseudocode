/*
 * XREFs of ?IncrementCounter@EventMonitor@Diagnostics@Microsoft@@QEAAXVEventMonitorCounter@23@K@Z @ 0x18022F3B8
 * Callers:
 *     ?IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VEventMonitorCounter@23@K@Z @ 0x18022938C (-IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x18022FA98 (-SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventMonitor::IncrementCounter(__int64 a1, unsigned int a2, int a3)
{
  __int64 result; // rax
  unsigned int v4; // edx
  unsigned int v5; // edx
  __int128 v6; // xmm0
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  result = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(result + 4LL * a2) += a3;
  if ( a2 )
  {
    v4 = a2 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 != 1 )
          return result;
        v6 = *(_OWORD *)&off_1802A3900;
      }
      else
      {
        v6 = *(_OWORD *)&off_1802A38F0;
      }
    }
    else
    {
      v6 = *(_OWORD *)&off_1802A3920;
    }
  }
  else
  {
    v6 = *(_OWORD *)&off_1802A3910;
  }
  v7 = v6;
  return Microsoft::Diagnostics::EventMonitor::SaveValue(a1, &v7);
}
