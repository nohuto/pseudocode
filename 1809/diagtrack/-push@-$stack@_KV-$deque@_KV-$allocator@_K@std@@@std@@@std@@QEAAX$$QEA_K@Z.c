/*
 * XREFs of ?push@?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAAX$$QEA_K@Z @ 0x18003725C
 * Callers:
 *     ?NotifyActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800C8C14 (-NotifyActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 * Callees:
 *     ?push_back@?$deque@_KV?$allocator@_K@std@@@std@@QEAAX$$QEA_K@Z @ 0x180037288 (-push_back@-$deque@_KV-$allocator@_K@std@@@std@@QEAAX$$QEA_K@Z.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x18003933C (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 */

__int64 __fastcall std::stack<unsigned __int64>::push(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = std::forward<unsigned long const &>(a2);
  return std::deque<unsigned __int64>::push_back(a1, v2);
}
