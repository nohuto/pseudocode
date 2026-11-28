/*
 * XREFs of ??$_Uninit_def_fill_n@PEAU_PDH_RAW_COUNTER_ITEM_W@@_KV?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@U1@@std@@YAXPEAU_PDH_RAW_COUNTER_ITEM_W@@_KAEAU?$_Wrap_alloc@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18022DC94
 * Callers:
 *     ?resize@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QEAAX_K@Z @ 0x18023FA30 (-resize@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QE.c)
 * Callees:
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 */

_UNKNOWN **__fastcall std::_Uninit_def_fill_n<_PDH_RAW_COUNTER_ITEM_W *,unsigned __int64,std::allocator<_PDH_RAW_COUNTER_ITEM_W>,_PDH_RAW_COUNTER_ITEM_W>(
        char *a1,
        __int64 a2)
{
  _UNKNOWN **result; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = &retaddr;
  while ( a2 )
  {
    result = (_UNKNOWN **)memset_0(a1, 0, 0x30uLL);
    --a2;
    a1 += 48;
  }
  return result;
}
