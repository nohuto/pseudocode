/*
 * XREFs of ??$_Uninit_def_fill_n@PEAU_PDH_RAW_COUNTER_ITEM_W@@_KV?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@U1@@std@@YAXPEAU_PDH_RAW_COUNTER_ITEM_W@@_KAEAU?$_Wrap_alloc@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18024B110
 * Callers:
 *     ?resize@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QEAAX_K@Z @ 0x18025A04C (-resize@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QE.c)
 * Callees:
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

void __fastcall std::_Uninit_def_fill_n<_PDH_RAW_COUNTER_ITEM_W *,unsigned __int64,std::allocator<_PDH_RAW_COUNTER_ITEM_W>,_PDH_RAW_COUNTER_ITEM_W>(
        _PDH_RAW_COUNTER_ITEM_W *_First,
        unsigned __int64 _Count,
        std::_Wrap_alloc<std::allocator<_PDH_RAW_COUNTER_ITEM_W> > *a3,
        _PDH_RAW_COUNTER_ITEM_W *a4)
{
  while ( _Count )
  {
    memset_0(_First, 0, sizeof(_PDH_RAW_COUNTER_ITEM_W));
    --_Count;
    ++_First;
  }
}
