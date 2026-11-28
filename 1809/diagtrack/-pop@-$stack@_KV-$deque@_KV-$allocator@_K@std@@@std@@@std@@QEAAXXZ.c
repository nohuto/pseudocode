/*
 * XREFs of ?pop@?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAAXXZ @ 0x180037240
 * Callers:
 *     ?NotifyActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C8CBC (-NotifyActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?pop_back@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@QEAAXXZ @ 0x18006F1C0 (-pop_back@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader@.c)
 */

__int64 __fastcall std::stack<unsigned __int64>::pop(__int64 a1)
{
  return std::deque<UtcJsonEtwReader::SchemaContext>::pop_back(a1);
}
