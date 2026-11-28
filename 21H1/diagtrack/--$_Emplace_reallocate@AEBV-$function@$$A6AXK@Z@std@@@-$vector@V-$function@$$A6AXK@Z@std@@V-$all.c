/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$function@$$A6AXK@Z@std@@@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@QEAAPEAV?$function@$$A6AXK@Z@1@QEAV21@AEBV21@@Z @ 0x1801930F4
 * Callers:
 *     ?RegisterInteractiveSessionNotifcation@UserManager@Diagnostics@Microsoft@@QEAAXV?$function@$$A6AXK@Z@std@@@Z @ 0x1801969A4 (-RegisterInteractiveSessionNotifcation@UserManager@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z @ 0x18010A230 (--0-$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z.c)
 *     ?_Umove_if_noexcept@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@AEAAXPEAV?$function@$$A6AXXZ@2@00@Z @ 0x18010AAA8 (-_Umove_if_noexcept@-$vector@V-$function@$$A6AXXZ@std@@V-$allocator@V-$function@$$A6AXXZ@std@@@2.c)
 *     ?_Calculate_growth@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@AEBA_K_K@Z @ 0x180196D34 (-_Calculate_growth@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@.c)
 *     ?_Change_array@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@AEAAXQEAV?$function@$$A6AXK@Z@2@_K1@Z @ 0x180196E10 (-_Change_array@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@@s.c)
 *     ?_Umove@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@AEAAPEAV?$function@$$A6AXK@Z@2@PEAV32@00@Z @ 0x180197394 (-_Umove@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@@std@@AEA.c)
 */

unsigned __int64 __fastcall std::vector<std::function<void (unsigned long)>>::_Emplace_reallocate<std::function<void (unsigned long)> const &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // rax
  unsigned __int64 v8; // r13
  size_t v9; // rcx
  unsigned __int64 v10; // r9
  char *v11; // rsi
  unsigned __int64 v12; // rdi
  __int64 v13; // r15
  __int64 v14; // r8
  __int64 v15; // rdx
  unsigned __int64 v17; // [rsp+20h] [rbp-48h]
  __int64 v18; // [rsp+20h] [rbp-48h]
  char *v19; // [rsp+28h] [rbp-40h]
  __int64 v20; // [rsp+28h] [rbp-40h]
  __int64 v21; // [rsp+70h] [rbp+8h]
  __int64 v22; // [rsp+78h] [rbp+10h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 6;
  if ( v7 == 0x3FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v22 = v7 + 1;
  v8 = std::vector<std::function<void (unsigned long)>>::_Calculate_growth(a1, v7 + 1);
  v17 = v8;
  v9 = v8 << 6;
  if ( v8 > v10 )
    v9 = -1LL;
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v9);
  v19 = v11;
  v12 = v6 & 0xFFFFFFFFFFFFFFC0uLL;
  v13 = (__int64)&v11[v12];
  try
  {
    std::function<void (bool)>::function<void (bool)>(v13, a3);
    v21 = (__int64)&v11[v12];
    v14 = a1[1];
    v15 = *a1;
    if ( a2 == v14 )
    {
      std::vector<std::function<void (void)>>::_Umove_if_noexcept((__int64)a1, v15, v14, (__int64)v11);
    }
    else
    {
      std::vector<std::function<void (unsigned long)>>::_Umove(a1, v15, a2, v11, v8, v11);
      v21 = (__int64)v11;
      std::vector<std::function<void (unsigned long)>>::_Umove(a1, a2, a1[1], v13 + 64, v18, v20);
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::function<void (unsigned long)>>>(v21, (__int64)&v11[v12 + 64]);
    std::_Deallocate<16,0>(v19, (const struct std::nothrow_t *)(v17 << 6));
    throw;
  }
  std::vector<std::function<void (unsigned long)>>::_Change_array(a1, v11, v22, v8);
  return v12 + *a1;
}
