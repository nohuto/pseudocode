/*
 * XREFs of ??$_Buynode@AEBV?$function@$$A6AXXZ@std@@@?$_List_buy@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAPEAU?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@1@PEAU21@0AEBV?$function@$$A6AXXZ@1@@Z @ 0x180044B34
 * Callers:
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x180048F54 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@2@PEAU32@0@Z @ 0x180005D40 (-_Buynode0@-$_List_alloc@U-$_List_base_types@V-$function@$$A6AXXZ@std@@V-$allocator@V-$function@.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z @ 0x180046664 (--0-$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::_List_buy<std::function<void (void)>>::_Buynode<std::function<void (void)> const &>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  char *v5; // rax
  char *v6; // rbx
  char *v8; // [rsp+40h] [rbp+8h]

  v5 = (char *)std::_List_alloc<std::_List_base_types<std::function<void (void)>>>::_Buynode0(a1, a2, a3);
  v6 = v5;
  v8 = v5;
  try
  {
    std::function<void (void)>::function<void (void)>(v5 + 16, a4);
  }
  catch ( ... )
  {
    std::_Deallocate(v8, 1uLL, 0x50uLL);
    throw;
  }
  return v6;
}
