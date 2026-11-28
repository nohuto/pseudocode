/*
 * XREFs of ??$_Emplace_reallocate@V?$function@$$A6AXK@Z@std@@@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@QEAAPEAV?$function@$$A6AXK@Z@1@QEAV21@$$QEAV21@@Z @ 0x180096734
 * Callers:
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180097798 (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z @ 0x1800408AC (--0-$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180045314 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ?_Calculate_growth@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@AEBA_K_K@Z @ 0x18009C15C (-_Calculate_growth@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@.c)
 *     ?_Change_array@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@AEAAXQEAV?$function@$$A6AXK@Z@2@_K1@Z @ 0x18009C3AC (-_Change_array@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@@s.c)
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
  char *v13; // rbx
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r14
  __int64 v18; // rbx
  __int64 v19; // rdi
  _QWORD *v20; // r14
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned __int64 result; // rax
  __int64 v28; // [rsp+20h] [rbp-78h]
  void *v29; // [rsp+28h] [rbp-70h]
  _QWORD *v30; // [rsp+A0h] [rbp+8h]
  unsigned __int64 v31; // [rsp+A8h] [rbp+10h]
  __int64 v32; // [rsp+B8h] [rbp+20h]

  v4 = a2;
  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 6;
  if ( v7 == 0x3FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v32 = v7 + 1;
  v31 = std::vector<std::function<void (unsigned long)>>::_Calculate_growth(a1, v7 + 1);
  v8 = v31 << 6;
  if ( v31 > v9 )
    v8 = -1LL;
  v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(v8);
  v11 = v10;
  v29 = v10;
  v12 = v6 & 0xFFFFFFFFFFFFFFC0uLL;
  v13 = (char *)v10 + v12;
  v14 = (__int64)v10 + v12 + 64;
  v28 = v14;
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
    v30 = v13;
    v17 = a1[1];
    v18 = *a1;
    if ( v4 == v17 )
    {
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
      v20 = v11;
      while ( v18 != v4 )
      {
        v20[7] = 0LL;
        v21 = *(_QWORD *)(v18 + 56);
        if ( v21 )
        {
          if ( v21 == v18 )
          {
            v20[7] = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v21 + 8LL))(v21, v20);
            std::_Func_class<void,>::_Tidy(v18, v22);
          }
          else
          {
            v20[7] = v21;
            *(_QWORD *)(v18 + 56) = 0LL;
          }
        }
        v20 += 8;
        v18 += 64LL;
      }
      v30 = v11;
      v23 = a1[1];
      while ( v4 != v23 )
      {
        *(_QWORD *)(v14 + 56) = 0LL;
        v24 = *(_QWORD *)(v4 + 56);
        if ( v24 )
        {
          if ( v24 == v4 )
          {
            *(_QWORD *)(v14 + 56) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 8LL))(v24, v14);
            std::_Func_class<void,>::_Tidy(v4, v25);
          }
          else
          {
            *(_QWORD *)(v14 + 56) = v24;
            *(_QWORD *)(v4 + 56) = 0LL;
          }
        }
        v14 += 64LL;
        v4 += 64LL;
      }
    }
    std::vector<std::function<void (unsigned long)>>::_Change_array(a1, v11, v32, v31);
    result = v12 + *a1;
  }
  catch ( ... )
  {
    std::vector<std::function<void (bool)>>::_Destroy(v26, v30, v28);
    std::_Deallocate<16,0>(v29, (const struct std::nothrow_t *)(v31 << 6));
    throw;
  }
  return result;
}
