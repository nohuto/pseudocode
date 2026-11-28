/*
 * XREFs of ??$_Construct@PEBK@?$vector@KV?$allocator@K@std@@@std@@QEAAXPEBK0@Z @ 0x1800222D4
 * Callers:
 *     ??0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800247CC (--0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??$_Insert@PEBK@?$vector@KV?$allocator@K@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@K@std@@@std@@@1@PEBK1Uforward_iterator_tag@1@@Z @ 0x180022B4C (--$_Insert@PEBK@-$vector@KV-$allocator@K@std@@@std@@QEAAXV-$_Vector_const_iterator@V-$_Vector_va.c)
 */

__int64 __fastcall std::vector<unsigned long>::_Construct<unsigned long const *>(__int64 a1)
{
  __int64 result; // rax

  try
  {
    result = std::vector<unsigned long>::_Insert<unsigned long const *>();
  }
  catch ( ... )
  {
    std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy(a1);
    throw;
  }
  return result;
}
