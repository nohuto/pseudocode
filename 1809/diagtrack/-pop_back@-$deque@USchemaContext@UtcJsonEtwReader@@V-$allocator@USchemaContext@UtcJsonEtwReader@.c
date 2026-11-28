/*
 * XREFs of ?pop_back@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@QEAAXXZ @ 0x18006F1C0
 * Callers:
 *     ?pop@?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAAXXZ @ 0x180037240 (-pop@-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAAXXZ.c)
 *     ?OnEndEvent@UtcJsonEtwReader@@MEAAXAEBU_EVENT_RECORD@@@Z @ 0x1801BDC80 (-OnEndEvent@UtcJsonEtwReader@@MEAAXAEBU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::deque<UtcJsonEtwReader::SchemaContext>::pop_back(__int64 a1)
{
  if ( (*(_QWORD *)(a1 + 32))-- == 1LL )
    *(_QWORD *)(a1 + 24) = 0LL;
}
