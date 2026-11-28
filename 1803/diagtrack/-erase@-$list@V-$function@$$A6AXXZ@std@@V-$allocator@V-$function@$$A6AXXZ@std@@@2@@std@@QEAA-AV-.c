/*
 * XREFs of ?erase@?$list@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$function@$$A6AXXZ@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$function@$$A6AXXZ@std@@@std@@@std@@@2@@Z @ 0x18007CCC4
 * Callers:
 *     ?Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ @ 0x180004210 (-Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SerializedCallback@TpSerialWork@Diagnostics@Microsoft@@AEAAXXZ @ 0x180079738 (-SerializedCallback@TpSerialWork@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Freenode@?$_List_buy@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAXPEAU?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@2@@Z @ 0x18007AF9C (-_Freenode@-$_List_buy@V-$function@$$A6AXXZ@std@@V-$allocator@V-$function@$$A6AXXZ@std@@@2@@std@.c)
 */

_QWORD *__fastcall std::list<std::function<void (void)>>::erase(__int64 a1, _QWORD *a2, char *a3)
{
  __int64 v4; // rbx

  v4 = *(_QWORD *)a3;
  **((_QWORD **)a3 + 1) = *(_QWORD *)a3;
  *(_QWORD *)(*(_QWORD *)a3 + 8LL) = *((_QWORD *)a3 + 1);
  --*(_QWORD *)(a1 + 8);
  std::_List_buy<std::function<void (void)>>::_Freenode(a1, a3);
  *a2 = v4;
  return a2;
}
