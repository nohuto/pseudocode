/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$function@$$A6AXK@Z@std@@@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@QEAAPEAV?$function@$$A6AXK@Z@1@QEAV21@AEBV21@@Z @ 0x180095C40
 * Callers:
 *     ?RegisterInteractiveSessionNotifcation@UserManager@Diagnostics@Microsoft@@QEAAXV?$function@$$A6AXK@Z@std@@@Z @ 0x18009BBE0 (-RegisterInteractiveSessionNotifcation@UserManager@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z @ 0x1800408AC (--0-$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180045314 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ?_Calculate_growth@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@AEBA_K_K@Z @ 0x18009C15C (-_Calculate_growth@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@.c)
 *     ?_Change_array@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@AEAAXQEAV?$function@$$A6AXK@Z@2@_K1@Z @ 0x18009C3AC (-_Change_array@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@@s.c)
 */

// Hidden C++ exception states: #wind=5
unsigned __int64 __fastcall std::vector<std::function<void (unsigned long)>>::_Emplace_reallocate<std::function<void (unsigned long)> const &>(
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
  __int64 v15; // r15
  __int64 v16; // rbx
  __int64 v17; // rdi
  _QWORD *v18; // r15
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int64 result; // rax
  __int64 v26; // [rsp+20h] [rbp-78h]
  void *v27; // [rsp+28h] [rbp-70h]
  _QWORD *v28; // [rsp+A0h] [rbp+8h]
  unsigned __int64 v29; // [rsp+A8h] [rbp+10h]
  __int64 v30; // [rsp+B8h] [rbp+20h]

  v4 = a2;
  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 6;
  if ( v7 == 0x3FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v30 = v7 + 1;
  v29 = std::vector<std::function<void (unsigned long)>>::_Calculate_growth(a1, v7 + 1);
  v8 = v29 << 6;
  if ( v29 > v9 )
    v8 = -1LL;
  v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(v8);
  v11 = v10;
  v27 = v10;
  v12 = v6 & 0xFFFFFFFFFFFFFFC0uLL;
  v13 = (char *)v10 + v12;
  v14 = (__int64)v10 + v12 + 64;
  v26 = v14;
  try
  {
    std::function<void (bool)>::function<void (bool)>((__int64)v10 + v12, a3);
    v28 = v13;
    v15 = a1[1];
    v16 = *a1;
    if ( v4 == v15 )
    {
      v17 = (__int64)v11;
      while ( v16 != v15 )
      {
        std::function<void (bool)>::function<void (bool)>(v17, v16);
        v17 += 64LL;
        v16 += 64LL;
      }
    }
    else
    {
      v18 = v11;
      while ( v16 != v4 )
      {
        v18[7] = 0LL;
        v19 = *(_QWORD *)(v16 + 56);
        if ( v19 )
        {
          if ( v19 == v16 )
          {
            v18[7] = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v19 + 8LL))(v19, v18);
            std::_Func_class<void,>::_Tidy(v16, v20);
          }
          else
          {
            v18[7] = v19;
            *(_QWORD *)(v16 + 56) = 0LL;
          }
        }
        v18 += 8;
        v16 += 64LL;
      }
      v28 = v11;
      v21 = a1[1];
      while ( v4 != v21 )
      {
        *(_QWORD *)(v14 + 56) = 0LL;
        v22 = *(_QWORD *)(v4 + 56);
        if ( v22 )
        {
          if ( v22 == v4 )
          {
            *(_QWORD *)(v14 + 56) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 8LL))(v22, v14);
            std::_Func_class<void,>::_Tidy(v4, v23);
          }
          else
          {
            *(_QWORD *)(v14 + 56) = v22;
            *(_QWORD *)(v4 + 56) = 0LL;
          }
        }
        v14 += 64LL;
        v4 += 64LL;
      }
    }
    std::vector<std::function<void (unsigned long)>>::_Change_array(a1, v11, v30, v29);
    result = v12 + *a1;
  }
  catch ( ... )
  {
    std::vector<std::function<void (bool)>>::_Destroy(v24, v28, v26);
    std::_Deallocate<16,0>(v27, (const struct std::nothrow_t *)(v29 << 6));
    throw;
  }
  return result;
}
