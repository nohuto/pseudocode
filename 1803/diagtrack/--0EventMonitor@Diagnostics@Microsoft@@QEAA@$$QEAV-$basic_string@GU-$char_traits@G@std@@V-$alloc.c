/*
 * XREFs of ??0EventMonitor@Diagnostics@Microsoft@@QEAA@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BC8D8
 * Callers:
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B7098 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0SentinelMonitor@Diagnostics@Microsoft@@QEAA@VSentinelType@12@K@Z @ 0x1801BBD4C (--0SentinelMonitor@Diagnostics@Microsoft@@QEAA@VSentinelType@12@K@Z.c)
 * Callees:
 *     ??0?$vector@KV?$allocator@K@std@@@std@@QEAA@_KAEBKAEBV?$allocator@K@1@@Z @ 0x1801BC854 (--0-$vector@KV-$allocator@K@std@@@std@@QEAA@_KAEBKAEBV-$allocator@K@1@@Z.c)
 *     ?Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x1801BCAB0 (-Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::EventMonitor *__fastcall Microsoft::Diagnostics::EventMonitor::EventMonitor(
        Microsoft::Diagnostics::EventMonitor *this,
        __int64 a2)
{
  int v4; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::EventMonitor::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *(_OWORD *)((char *)this + 8) = *(_OWORD *)a2;
  *(_OWORD *)((char *)this + 24) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  v4 = 0;
  std::vector<unsigned long>::vector<unsigned long>((_QWORD *)this + 5, 4uLL, &v4);
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 18) = 0;
  Microsoft::Diagnostics::EventMonitor::Load(this);
  return this;
}
