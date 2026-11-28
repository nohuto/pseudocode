/*
 * XREFs of ??$emplace_back@AEBV?$function@$$A6AX_N@Z@std@@@?$vector@V?$function@$$A6AX_N@Z@std@@V?$allocator@V?$function@$$A6AX_N@Z@std@@@2@@std@@QEAAAEAV?$function@$$A6AX_N@Z@1@AEBV21@@Z @ 0x18007E0F8
 * Callers:
 *     ?RegisterLogonNotifcation@UserManager@Diagnostics@Microsoft@@QEAAXV?$function@$$A6AX_N@Z@std@@@Z @ 0x180082144 (-RegisterLogonNotifcation@UserManager@Diagnostics@Microsoft@@QEAAXV-$function@$$A6AX_N@Z@std@@@Z.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_copy_al_unchecked@PEAV?$function@$$A6AX_N@Z@std@@PEAV12@V?$allocator@V?$function@$$A6AX_N@Z@std@@@2@@std@@YAPEAV?$function@$$A6AX_N@Z@0@PEAV10@00AEAV?$allocator@V?$function@$$A6AX_N@Z@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18007D2AC (--$_Uninitialized_copy_al_unchecked@PEAV-$function@$$A6AX_N@Z@std@@PEAV12@V-$allocator@V-$functi.c)
 *     ??$construct@V?$function@$$A6AX_N@Z@std@@AEBV12@@?$_Default_allocator_traits@V?$allocator@V?$function@$$A6AX_N@Z@std@@@std@@@std@@SAXAEAV?$allocator@V?$function@$$A6AX_N@Z@std@@@1@QEAV?$function@$$A6AX_N@Z@1@AEBV31@@Z @ 0x18007D8CC (--$construct@V-$function@$$A6AX_N@Z@std@@AEBV12@@-$_Default_allocator_traits@V-$allocator@V-$fun.c)
 *     ?_Change_array@?$vector@V?$function@$$A6AX_N@Z@std@@V?$allocator@V?$function@$$A6AX_N@Z@std@@@2@@std@@AEAAXQEAV?$function@$$A6AX_N@Z@2@_K1@Z @ 0x1800828E0 (-_Change_array@-$vector@V-$function@$$A6AX_N@Z@std@@V-$allocator@V-$function@$$A6AX_N@Z@std@@@2@.c)
 */

__int64 __fastcall std::vector<std::function<void (bool)>>::emplace_back<std::function<void (bool)> const &>(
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
  __int64 v14; // rcx
  char *v16; // [rsp+80h] [rbp+18h]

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
    v16 = v11;
    try
    {
      std::_Default_allocator_traits<std::allocator<std::function<void (bool)>>>::construct<std::function<void (bool)>,std::function<void (bool)> const &>(
        v12,
        (__int64)&v11[64 * v6],
        a2);
      std::_Uninitialized_copy_al_unchecked<std::function<void (bool)> *,std::function<void (bool)> *,std::allocator<std::function<void (bool)>>>(
        *a1,
        a1[1],
        v13);
    }
    catch ( ... )
    {
      std::_Default_allocator_traits<std::allocator<std::function<void (bool)>>>::destroy<std::function<void (bool)>>(
        v14,
        (__int64)&v16[64 * v6]);
      std::_Deallocate(v16, v10, 0x40uLL);
      throw;
    }
    std::vector<std::function<void (bool)>>::_Change_array(a1, v13, v7, v10);
  }
  else
  {
    std::_Default_allocator_traits<std::allocator<std::function<void (bool)>>>::construct<std::function<void (bool)>,std::function<void (bool)> const &>(
      (__int64)a1,
      a1[1],
      a2);
    a1[1] += 64LL;
  }
  return a1[1] - 64;
}
