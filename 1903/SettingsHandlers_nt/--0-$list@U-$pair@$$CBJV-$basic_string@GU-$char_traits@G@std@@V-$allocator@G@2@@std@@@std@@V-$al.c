/*
 * XREFs of ??0?$list@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAA@AEBV?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@1@@Z @ 0x180024324
 * Callers:
 *     _lambda_baa00af4a7084c8b9394c44978f94fed_::operator() @ 0x180016754 (_lambda_baa00af4a7084c8b9394c44978f94fed_--operator().c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@PEAX@2@PEAU32@0@Z @ 0x180028FF8 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBV-$basic_string@GU-$ch_ea_180028FF8.c)
 */

_QWORD *__fastcall std::list<std::pair<long const,std::wstring>>::list<std::pair<long const,std::wstring>>(_QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  *a1 = std::_List_alloc<0,std::_List_base_types<std::pair<std::wstring const,unsigned __int64>>>::_Buynode0(
          a1,
          0LL,
          0LL);
  return a1;
}
