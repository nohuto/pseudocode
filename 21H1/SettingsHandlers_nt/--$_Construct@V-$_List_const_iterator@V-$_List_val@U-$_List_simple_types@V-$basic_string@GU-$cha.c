/*
 * XREFs of ??$_Construct@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@0@Z @ 0x1800CA9AC
 * Callers:
 *     ?Invoke@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800C93A0 (-Invoke@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$_Insert@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x1800CAA5C (--$_Insert@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@V-$basic_string@GU-$char_t.c)
 */

__int64 __fastcall std::vector<std::wstring>::_Construct<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>>>(
        __int64 *a1)
{
  __int64 result; // rax

  try
  {
    result = std::vector<std::wstring>::_Insert<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>>>();
  }
  catch ( ... )
  {
    std::vector<std::wstring>::_Tidy(a1);
    throw;
  }
  return result;
}
