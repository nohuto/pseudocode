/*
 * XREFs of ??$_Buynode@U?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@?$_List_buy@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1800D1154
 * Callers:
 *     ??$emplace@U?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1800D16A4 (--$emplace@U-$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@-$_Hash@V-$_Umap_tr.c)
 * Callees:
 *     ??0ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x1800D2180 (--0ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800D6168 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_List_buy<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>::_Buynode<std::pair<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  char *v8; // [rsp+40h] [rbp+8h]

  v5 = std::_List_alloc<std::_List_base_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>::_Buynode0(a1);
  v6 = v5;
  v8 = (char *)v5;
  try
  {
    *(_DWORD *)(v5 + 16) = *a4;
    Microsoft::Diagnostics::AppIdMetadata::ProcessInfo::ProcessInfo(v5 + 24, a4 + 2);
  }
  catch ( ... )
  {
    std::_Deallocate(v8, 1uLL, 0x88uLL);
    throw;
  }
  return v6;
}
