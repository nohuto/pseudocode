/*
 * XREFs of ??A?$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@@std@@QEAAAEAUThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEBK@Z @ 0x180032A84
 * Callers:
 *     ?NotifyDynamicThreadIntervalBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@KVExternalHangBucket@EnumDetails@23@@Z @ 0x1800BC6E4 (-NotifyDynamicThreadIntervalBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAA-AV-$_List_iterator@V-$.c)
 * Callees:
 *     ??$try_emplace@$$V@?$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBK@Z @ 0x180032358 (--$try_emplace@$$V@-$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V-$allo.c)
 */

__int64 __fastcall std::map<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState>::operator[](
        struct _GUID *a1,
        __int64 a2)
{
  _BYTE v3[32]; // [rsp+38h] [rbp-20h] BYREF

  return *(_QWORD *)std::map<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState>::try_emplace<>(
                      a1,
                      (__int64)v3,
                      a2)
       + 32LL;
}
