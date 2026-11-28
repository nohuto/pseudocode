/*
 * XREFs of ??$emplace_back@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEA_K@?$vector@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@QEAAAEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@1@$$QEAU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@AEA_K@Z @ 0x18018F24C
 * Callers:
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18019095C (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>::emplace_back<std::pair<unsigned long,std::wstring>,unsigned __int64 &>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // rdx
  __int64 result; // rax

  v5 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 16) == v5 )
    return std::vector<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>::_Emplace_reallocate<std::pair<unsigned long,std::wstring>,unsigned __int64 &>(
             (char **)a1,
             (char *)v5,
             a2,
             a3);
  *(_DWORD *)v5 = *(_DWORD *)a2;
  *(_QWORD *)(v5 + 24) = 0LL;
  *(_QWORD *)(v5 + 32) = 0LL;
  *(_OWORD *)(v5 + 8) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(v5 + 24) = *(_OWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 32) = 7LL;
  *(_WORD *)(a2 + 8) = 0;
  *(_QWORD *)(v5 + 40) = *a3;
  result = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 48;
  return result;
}
