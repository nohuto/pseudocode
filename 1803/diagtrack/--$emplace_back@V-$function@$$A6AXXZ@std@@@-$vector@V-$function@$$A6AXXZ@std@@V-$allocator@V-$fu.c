/*
 * XREFs of ??$emplace_back@V?$function@$$A6AXXZ@std@@@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAAEAV?$function@$$A6AXXZ@1@$$QEAV21@@Z @ 0x180083F88
 * Callers:
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180087FEC (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_copy_al_unchecked@PEAV?$function@$$A6AXXZ@std@@PEAV12@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@YAPEAV?$function@$$A6AXXZ@0@PEAV10@00AEAV?$allocator@V?$function@$$A6AXXZ@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18007D214 (--$_Uninitialized_copy_al_unchecked@PEAV-$function@$$A6AXXZ@std@@PEAV12@V-$allocator@V-$function.c)
 *     ?_Change_array@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@AEAAXQEAV?$function@$$A6AXK@Z@2@_K1@Z @ 0x18008284C (-_Change_array@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@@s.c)
 *     ??$construct@V?$function@$$A6AXXZ@std@@V12@@?$_Default_allocator_traits@V?$allocator@V?$function@$$A6AXXZ@std@@@std@@@std@@SAXAEAV?$allocator@V?$function@$$A6AXXZ@std@@@1@QEAV?$function@$$A6AXXZ@1@$$QEAV31@@Z @ 0x180083F3C (--$construct@V-$function@$$A6AXXZ@std@@V12@@-$_Default_allocator_traits@V-$allocator@V-$function.c)
 */

__int64 __fastcall std::vector<std::function<void (void)>>::emplace_back<std::function<void (void)>>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rbx
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rsi
  char *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r14
  char *v15; // [rsp+80h] [rbp+18h]

  v4 = a1[2];
  v5 = a1[1];
  if ( v4 == v5 )
  {
    v6 = (v5 - *a1) >> 6;
    if ( v6 == 0x3FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v7 = v6 + 1;
    v8 = (v4 - *a1) >> 6;
    v9 = v8 >> 1;
    if ( v8 <= 0x3FFFFFFFFFFFFFFLL - (v8 >> 1) )
    {
      v10 = v9 + v8;
      if ( v9 + v8 < v7 )
        v10 = v6 + 1;
    }
    else
    {
      v10 = v6 + 1;
    }
    v11 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v10, 0x40uLL);
    v13 = (__int64)v11;
    v15 = v11;
    try
    {
      std::_Default_allocator_traits<std::allocator<std::function<void (void)>>>::construct<std::function<void (void)>,std::function<void (void)>>(
        v12,
        (__int64)&v11[64 * v6],
        a2);
      std::_Uninitialized_copy_al_unchecked<std::function<void (void)> *,std::function<void (void)> *,std::allocator<std::function<void (void)>>>(
        *a1,
        a1[1],
        v13);
    }
    catch ( ... )
    {
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(&v15[64 * v6]);
      std::_Deallocate(v15, v10, 0x40uLL);
      throw;
    }
    std::vector<std::function<void (unsigned long)>>::_Change_array((__int64)a1, v13, v7, v10);
  }
  else
  {
    std::_Default_allocator_traits<std::allocator<std::function<void (void)>>>::construct<std::function<void (void)>,std::function<void (void)>>(
      (__int64)a1,
      a1[1],
      a2);
    a1[1] += 64LL;
  }
  return a1[1] - 64;
}
