/*
 * XREFs of ?IncrementCounter@EventMonitor@Diagnostics@Microsoft@@QEAAXVEventMonitorCounter@23@K@Z @ 0x180106394
 * Callers:
 *     ?IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VEventMonitorCounter@23@K@Z @ 0x180105CEC (-IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800DA3C8 (-SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventMonitor::IncrementCounter(__int64 a1, unsigned int a2, int a3)
{
  __int64 result; // rax
  __int64 v4; // r9
  unsigned int v5; // edx
  unsigned int v6; // edx
  __int128 v7; // xmm0
  __int64 v8; // rax
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF

  result = *(_QWORD *)(a1 + 40);
  v4 = a2;
  *(_DWORD *)(result + 4LL * a2) += a3;
  if ( a2 )
  {
    v5 = a2 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 != 1 )
          return result;
        v7 = *(_OWORD *)&off_1802D01F8;
      }
      else
      {
        v7 = *(_OWORD *)&off_1802CF6A0;
      }
    }
    else
    {
      v7 = *(_OWORD *)&off_1802CF6E0;
    }
  }
  else
  {
    v7 = *(_OWORD *)&off_1802CF6B0;
  }
  v8 = *(_QWORD *)(a1 + 40);
  v9 = v7;
  return Microsoft::Diagnostics::EventMonitor::SaveValue(a1, &v9, *(_DWORD *)(v8 + 4 * v4));
}
