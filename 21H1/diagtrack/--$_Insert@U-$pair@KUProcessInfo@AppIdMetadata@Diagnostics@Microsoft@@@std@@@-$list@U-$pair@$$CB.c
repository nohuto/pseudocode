/*
 * XREFs of ??$_Insert@U?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@?$list@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@1@$$QEAU?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1800752BC
 * Callers:
 *     ??$insert@U?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@X@?$unordered_multimap@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@U?$hash@K@std@@U?$equal_to@K@6@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x18005FF40 (--$insert@U-$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@X@-$unordered_multima.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x180075368 (--0ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::list<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>::_Insert<std::pair<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  _QWORD *v6; // rsi
  __int64 result; // rax
  _QWORD *v8; // [rsp+28h] [rbp-10h]

  if ( *(_QWORD *)(a1 + 8) == 0x1E1E1E1E1E1E1E1LL )
    std::_Xlength_error("list<T> too long");
  v6 = *(_QWORD **)(a2 + 8);
  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x88uLL);
  *((_DWORD *)v8 + 4) = *a3;
  result = Microsoft::Diagnostics::AppIdMetadata::ProcessInfo::ProcessInfo(v8 + 3, a3 + 2);
  *v8 = a2;
  v8[1] = v6;
  ++*(_QWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 8) = v8;
  *v6 = v8;
  return result;
}
