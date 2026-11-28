/*
 * XREFs of ?erase@?$list@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$function@$$A6AXXZ@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$function@$$A6AXXZ@std@@@std@@@std@@@2@@Z @ 0x18008B8DC
 * Callers:
 *     ?Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ @ 0x180003CB0 (-Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SerializedCallback@TpSerialWork@Diagnostics@Microsoft@@AEAAXXZ @ 0x180088514 (-SerializedCallback@TpSerialWork@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??_G?$function@$$A6AXXZ@std@@QEAAPEAXI@Z @ 0x18007EBE4 (--_G-$function@$$A6AXXZ@std@@QEAAPEAXI@Z.c)
 */

_QWORD *__fastcall std::list<std::function<void (void)>>::erase(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v3; // rbx

  v3 = *a3;
  *(_QWORD *)a3[1] = *a3;
  *(_QWORD *)(*a3 + 8) = a3[1];
  --*(_QWORD *)(a1 + 8);
  std::function<void (void)>::`scalar deleting destructor'((__int64)(a3 + 2), (__int64)a2);
  std::_Deallocate<16,0>(a3, 0x50uLL);
  *a2 = v3;
  return a2;
}
