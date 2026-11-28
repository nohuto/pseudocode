/*
 * XREFs of ?IncrementCounter@EventMonitor@Diagnostics@Microsoft@@QEAAXVEventMonitorCounter@23@K@Z @ 0x1801BCA58
 * Callers:
 *     ?IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VEventMonitorCounter@23@K@Z @ 0x1801B6F2C (-IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     ?SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXPEBGK@Z @ 0x1801BD010 (-SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXPEBGK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::EventMonitor::IncrementCounter(
        Microsoft::Diagnostics::EventMonitor *a1,
        unsigned int a2,
        int a3)
{
  __int64 v3; // r9
  unsigned int v4; // edx
  unsigned int v5; // edx
  const unsigned __int16 *v6; // rdx

  v3 = a2;
  *(_DWORD *)(*((_QWORD *)a1 + 5) + 4LL * a2) += a3;
  if ( a2 )
  {
    v4 = a2 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 != 1 )
          return;
        v6 = L"UploadedEventCount";
      }
      else
      {
        v6 = L"EventStoreEventCount";
      }
    }
    else
    {
      v6 = L"TriggerEventCount";
    }
  }
  else
  {
    v6 = L"ConsumerEventCount";
  }
  Microsoft::Diagnostics::EventMonitor::SaveValue(a1, v6, *(_DWORD *)(*((_QWORD *)a1 + 5) + 4 * v3));
}
