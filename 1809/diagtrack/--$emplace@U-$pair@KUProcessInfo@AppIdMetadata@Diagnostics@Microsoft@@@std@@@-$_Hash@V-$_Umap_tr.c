/*
 * XREFs of ??$emplace@U?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1800F876C
 * Callers:
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x1800F9BEC (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 * Callees:
 *     ??$_Buynode@U?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@?$_List_buy@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1800F8178 (--$_Buynode@U-$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@-$_List_buy@U-$pai.c)
 *     ??$_Insert@AEAU?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x1800F8434 (--$_Insert@AEAU-$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V-$_List_unch.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::emplace<std::pair<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  __int64 *v3; // rax
  __int64 v6; // rsi
  __int64 *v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rax

  v3 = *(__int64 **)(a1 + 8);
  v6 = *v3;
  v7 = *(__int64 **)(*v3 + 8);
  v8 = std::_List_buy<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>::_Buynode<std::pair<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>(
         a1,
         *v3,
         (__int64)v7,
         a3);
  v9 = *(_QWORD *)(a1 + 16);
  if ( v9 == 0x1E1E1E1E1E1E1E0LL )
    std::_Xlength_error("list<T> too long");
  *(_QWORD *)(a1 + 16) = v9 + 1;
  *(_QWORD *)(v6 + 8) = v8;
  *v7 = v8;
  std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::_Insert<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>(
    a1,
    a2,
    (const unsigned __int8 *)(**(_QWORD **)(a1 + 8) + 16LL),
    **(__int64 ***)(a1 + 8));
  return a2;
}
