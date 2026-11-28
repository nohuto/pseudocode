/*
 * XREFs of ??$emplace_back@AEBV?$function@$$A6AXK@Z@std@@@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@QEAAAEAV?$function@$$A6AXK@Z@1@AEBV21@@Z @ 0x18007DFC0
 * Callers:
 *     ?RegisterInteractiveSessionNotifcation@UserManager@Diagnostics@Microsoft@@QEAAXV?$function@$$A6AXK@Z@std@@@Z @ 0x1800820C0 (-RegisterInteractiveSessionNotifcation@UserManager@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_copy_al_unchecked@PEAV?$function@$$A6AXXZ@std@@PEAV12@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@YAPEAV?$function@$$A6AXXZ@0@PEAV10@00AEAV?$allocator@V?$function@$$A6AXXZ@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18007D214 (--$_Uninitialized_copy_al_unchecked@PEAV-$function@$$A6AXXZ@std@@PEAV12@V-$allocator@V-$function.c)
 *     ??$construct@V?$function@$$A6AXK@Z@std@@AEBV12@@?$_Default_allocator_traits@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@SAXAEAV?$allocator@V?$function@$$A6AXK@Z@std@@@1@QEAV?$function@$$A6AXK@Z@1@AEBV31@@Z @ 0x18007D7F0 (--$construct@V-$function@$$A6AXK@Z@std@@AEBV12@@-$_Default_allocator_traits@V-$allocator@V-$func.c)
 *     ?_Calculate_growth@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@AEBA_K_K@Z @ 0x1800826C0 (-_Calculate_growth@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@.c)
 *     ?_Change_array@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@AEAAXQEAV?$function@$$A6AXK@Z@2@_K1@Z @ 0x18008284C (-_Change_array@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@@s.c)
 */

__int64 __fastcall std::vector<std::function<void (unsigned long)>>::emplace_back<std::function<void (unsigned long)> const &>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rbx
  unsigned __int64 v6; // r15
  char *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rsi
  char *v11; // [rsp+80h] [rbp+18h]

  v4 = a1[1];
  if ( a1[2] == v4 )
  {
    v5 = (v4 - *a1) >> 6;
    if ( v5 == 0x3FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v6 = std::vector<std::function<void (unsigned long)>>::_Calculate_growth(a1, v5 + 1);
    v7 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v6, 0x40uLL);
    v9 = (__int64)v7;
    v11 = v7;
    try
    {
      std::_Default_allocator_traits<std::allocator<std::function<void (unsigned long)>>>::construct<std::function<void (unsigned long)>,std::function<void (unsigned long)> const &>(
        v8,
        (__int64)&v7[64 * v5],
        a2);
      std::_Uninitialized_copy_al_unchecked<std::function<void (void)> *,std::function<void (void)> *,std::allocator<std::function<void (void)>>>(
        *a1,
        a1[1],
        v9);
    }
    catch ( ... )
    {
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(&v11[64 * v5]);
      std::_Deallocate(v11, v6, 0x40uLL);
      throw;
    }
    std::vector<std::function<void (unsigned long)>>::_Change_array(a1, v9, v5 + 1, v6);
  }
  else
  {
    std::_Default_allocator_traits<std::allocator<std::function<void (unsigned long)>>>::construct<std::function<void (unsigned long)>,std::function<void (unsigned long)> const &>(
      (__int64)a1,
      a1[1],
      a2);
    a1[1] += 64LL;
  }
  return a1[1] - 64;
}
