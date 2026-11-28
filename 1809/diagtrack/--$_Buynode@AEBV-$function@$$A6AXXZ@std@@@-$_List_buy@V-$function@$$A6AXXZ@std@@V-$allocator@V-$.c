/*
 * XREFs of ??$_Buynode@AEBV?$function@$$A6AXXZ@std@@@?$_List_buy@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAPEAU?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@1@PEAU21@0AEBV?$function@$$A6AXXZ@1@@Z @ 0x18004B478
 * Callers:
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18004F010 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@2@PEAU32@0@Z @ 0x180004A60 (-_Buynode0@-$_List_alloc@U-$_List_base_types@V-$function@$$A6AXXZ@std@@V-$allocator@V-$function@.c)
 *     ??0?$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z @ 0x1800408AC (--0-$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall std::_List_buy<std::function<void (void)>>::_Buynode<std::function<void (void)> const &>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  _QWORD *result; // rax
  void *v8; // [rsp+40h] [rbp+8h]

  v5 = std::_List_alloc<std::_List_base_types<std::function<void (void)>>>::_Buynode0(a1, a2, a3);
  v6 = v5;
  v8 = v5;
  try
  {
    std::function<void (bool)>::function<void (bool)>((__int64)(v5 + 2), a4);
    result = v6;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v8, (const struct std::nothrow_t *)0x50);
    throw;
  }
  return result;
}
