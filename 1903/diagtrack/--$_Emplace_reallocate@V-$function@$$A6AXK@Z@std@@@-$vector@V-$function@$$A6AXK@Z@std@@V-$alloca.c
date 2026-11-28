/*
 * XREFs of ??$_Emplace_reallocate@V?$function@$$A6AXK@Z@std@@@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@QEAAPEAV?$function@$$A6AXK@Z@1@QEAV21@$$QEAV21@@Z @ 0x180082120
 * Callers:
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180083230 (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x18004CE64 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ??0?$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z @ 0x18005E704 (--0-$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z.c)
 *     ?_Calculate_growth@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@AEBA_K_K@Z @ 0x180087CEC (-_Calculate_growth@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@.c)
 *     ?_Change_array@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@AEAAXQEAV?$function@$$A6AXK@Z@2@_K1@Z @ 0x180087E84 (-_Change_array@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@@s.c)
 */

// Hidden C++ exception states: #wind=6
unsigned __int64 __fastcall std::vector<std::function<void (unsigned long)>>::_Emplace_reallocate<std::function<void (unsigned long)>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdi
  __int64 v6; // r13
  __int64 v7; // rax
  size_t v8; // rcx
  unsigned __int64 v9; // r9
  _QWORD *v10; // rax
  _QWORD *v11; // r12
  unsigned __int64 v12; // r13
  char *v13; // rsi
  __int64 v14; // r14
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r15
  __int64 v18; // rsi
  __int64 v19; // rdi
  __int64 v20; // r15
  _QWORD *v21; // rsi
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rsi
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned __int64 result; // rax
  __int64 v29; // [rsp+20h] [rbp-78h]
  void *v30; // [rsp+28h] [rbp-70h]
  _QWORD *v31; // [rsp+A0h] [rbp+8h]
  unsigned __int64 v32; // [rsp+A8h] [rbp+10h]
  __int64 v33; // [rsp+B8h] [rbp+20h]

  v4 = a2;
  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 6;
  if ( v7 == 0x3FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v33 = v7 + 1;
  v32 = std::vector<std::function<void (unsigned long)>>::_Calculate_growth(a1, v7 + 1);
  v8 = v32 << 6;
  if ( v32 > v9 )
    v8 = -1LL;
  v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(v8);
  v11 = v10;
  v30 = v10;
  v12 = v6 & 0xFFFFFFFFFFFFFFC0uLL;
  v13 = (char *)v10 + v12;
  v14 = (__int64)v10 + v12 + 64;
  v29 = v14;
  try
  {
    *((_QWORD *)v13 + 7) = 0LL;
    v15 = *(_QWORD *)(a3 + 56);
    if ( v15 )
    {
      if ( v15 == a3 )
      {
        *((_QWORD *)v13 + 7) = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v15 + 8LL))(
                                 v15,
                                 (char *)v10 + v12);
        std::_Func_class<void,>::_Tidy(a3, v16);
      }
      else
      {
        *((_QWORD *)v13 + 7) = v15;
        *(_QWORD *)(a3 + 56) = 0LL;
      }
    }
    v31 = v13;
    v17 = a1[1];
    if ( v4 == v17 )
    {
      v18 = *a1;
      v19 = (__int64)v11;
      while ( v18 != v17 )
      {
        std::function<void (bool)>::function<void (bool)>(v19, v18);
        v19 += 64LL;
        v18 += 64LL;
      }
    }
    else
    {
      v20 = *a1;
      v21 = v11;
      while ( v20 != v4 )
      {
        v21[7] = 0LL;
        v22 = *(_QWORD *)(v20 + 56);
        if ( v22 )
        {
          if ( v22 == v20 )
          {
            v21[7] = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v22 + 8LL))(v22, v21);
            std::_Func_class<void,>::_Tidy(v20, v23);
          }
          else
          {
            v21[7] = v22;
            *(_QWORD *)(v20 + 56) = 0LL;
          }
        }
        v21 += 8;
        v20 += 64LL;
      }
      v31 = v11;
      v24 = a1[1];
      while ( v4 != v24 )
      {
        *(_QWORD *)(v14 + 56) = 0LL;
        v25 = *(_QWORD *)(v4 + 56);
        if ( v25 )
        {
          if ( v25 == v4 )
          {
            *(_QWORD *)(v14 + 56) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 8LL))(v25, v14);
            std::_Func_class<void,>::_Tidy(v4, v26);
          }
          else
          {
            *(_QWORD *)(v14 + 56) = v25;
            *(_QWORD *)(v4 + 56) = 0LL;
          }
        }
        v14 += 64LL;
        v4 += 64LL;
      }
    }
    std::vector<std::function<void (unsigned long)>>::_Change_array(a1, v11, v33, v32);
    result = v12 + *a1;
  }
  catch ( ... )
  {
    std::vector<std::function<void (bool)>>::_Destroy(v27, v31, v29);
    std::_Deallocate<16,0>(v30, v32 << 6);
    throw;
  }
  return result;
}
