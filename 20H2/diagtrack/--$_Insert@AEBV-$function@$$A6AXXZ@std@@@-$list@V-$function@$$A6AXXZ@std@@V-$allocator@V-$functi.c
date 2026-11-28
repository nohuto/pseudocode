/*
 * XREFs of ??$_Insert@AEBV?$function@$$A6AXXZ@std@@@?$list@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$function@$$A6AXXZ@std@@@std@@@std@@U_Iterator_base0@2@@1@AEBV?$function@$$A6AXXZ@1@@Z @ 0x1800F5DBC
 * Callers:
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x1800F5D40 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z @ 0x1800F6ACC (--0-$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::list<std::function<void (void)>>::_Insert<std::function<void (void)> const &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v6; // rsi
  __int64 result; // rax
  _QWORD *v8; // [rsp+28h] [rbp-10h]

  if ( *(_QWORD *)(a1 + 8) == 0x333333333333333LL )
    std::_Xlength_error("list<T> too long");
  v6 = *(_QWORD **)(a2 + 8);
  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x50uLL);
  result = std::function<void (bool)>::function<void (bool)>(v8 + 2, a3);
  *v8 = a2;
  v8[1] = v6;
  ++*(_QWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 8) = v8;
  *v6 = v8;
  return result;
}
