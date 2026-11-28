/*
 * XREFs of ??1?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@std@@QEAA@XZ @ 0x180161B84
 * Callers:
 *     _Microsoft::Diagnostics::EventBlockCache::EventBlockCache_::_1_::dtor$13 @ 0x1802BA480 (_Microsoft--Diagnostics--EventBlockCache--EventBlockCache_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$5 @ 0x1802C1200 (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::AotSlot::PickAot_::_1_::dtor$1 @ 0x1802C1DB7 (_Microsoft--Diagnostics--AotSlot--PickAot_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall std::set<unsigned __int64>::~set<unsigned __int64>(char **a1)
{
  std::_Tree_val<std::_Tree_simple_types<unsigned __int64>>::_Erase_head<std::allocator<std::_Tree_node<unsigned __int64,void *>>>(
    a1,
    (__int64)a1);
}
