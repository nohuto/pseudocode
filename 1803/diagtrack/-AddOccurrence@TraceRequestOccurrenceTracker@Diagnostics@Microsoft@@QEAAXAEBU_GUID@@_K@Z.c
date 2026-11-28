/*
 * XREFs of ?AddOccurrence@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x180151DF0
 * Callers:
 *     ?Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180016AE0 (-Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18007B0C8 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ??$emplace@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@?$_Hash@V?$_Umap_traits@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@V?$_Uhash_compare@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@UOccurrenceKeyHash@234@U?$equal_to@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@@std@@@6@V?$allocator@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@$$QEAV?$vector@KV?$allocator@K@std@@@1@@Z @ 0x180151BBC (--$emplace@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V-$vector@KV-$all.c)
 *     ??0?$vector@KV?$allocator@K@std@@@std@@QEAA@_KAEBV?$allocator@K@1@@Z @ 0x180151C5C (--0-$vector@KV-$allocator@K@std@@@std@@QEAA@_KAEBV-$allocator@K@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::TraceRequestOccurrenceTracker::AddOccurrence(
        Microsoft::Diagnostics::TraceRequestOccurrenceTracker *this,
        const struct _GUID *a2,
        __int64 a3)
{
  _QWORD *v6; // rax
  __int64 v7; // r8
  __int64 v8; // rdx
  unsigned int v9; // eax
  int v10; // ecx
  int v11; // eax
  __int64 v12; // [rsp+28h] [rbp-58h] BYREF
  char v13; // [rsp+30h] [rbp-50h]
  _Mtx_t v14; // [rsp+38h] [rbp-48h] BYREF
  char v15; // [rsp+40h] [rbp-40h]
  __int128 v16; // [rsp+48h] [rbp-38h] BYREF
  __int64 v17; // [rsp+58h] [rbp-28h]
  _BYTE v18[32]; // [rsp+60h] [rbp-20h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v14, this);
  v16 = (__int128)*a2;
  v17 = a3;
  v6 = (_QWORD *)std::vector<unsigned long>::vector<unsigned long>((__int64)v18, *((unsigned int *)this + 37));
  std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey,std::vector<unsigned long>,std::_Uhash_compare<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey,Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKeyHash,std::equal_to<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey>>,std::allocator<std::pair<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey const,std::vector<unsigned long>>>,0>>::emplace<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey,std::vector<unsigned long>>(
    (__int64)this + 80,
    (__int64)&v12,
    (__int64)&v16,
    v6);
  std::vector<unsigned int>::_Tidy((__int64)v18);
  v7 = *((unsigned int *)this + 36);
  if ( v13 )
  {
    ++*(_DWORD *)(*(_QWORD *)(v12 + 40) + 4 * v7);
  }
  else
  {
    v8 = *(_QWORD *)(v12 + 40);
    v9 = *(_DWORD *)(v8 + 4 * v7);
    v10 = v9 + 1;
    if ( v9 + 1 < v9 )
      v10 = -1;
    *(_DWORD *)(v8 + 4 * v7) = v10;
  }
  if ( v15 )
  {
    v11 = _Mtx_unlock(v14);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
}
