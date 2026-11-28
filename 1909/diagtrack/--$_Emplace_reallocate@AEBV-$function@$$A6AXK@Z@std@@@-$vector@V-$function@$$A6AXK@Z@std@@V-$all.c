/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$function@$$A6AXK@Z@std@@@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@QEAAPEAV?$function@$$A6AXK@Z@1@QEAV21@AEBV21@@Z @ 0x18008C600
 * Callers:
 *     ?RegisterInteractiveSessionNotifcation@UserManager@Diagnostics@Microsoft@@QEAAXV?$function@$$A6AXK@Z@std@@@Z @ 0x180092730 (-RegisterInteractiveSessionNotifcation@UserManager@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A56C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180056E44 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ??0?$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z @ 0x180068544 (--0-$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z.c)
 *     ?_Calculate_growth@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@AEBA_K_K@Z @ 0x180092CDC (-_Calculate_growth@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@.c)
 *     ?_Change_array@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@AEAAXQEAV?$function@$$A6AXK@Z@2@_K1@Z @ 0x180092E74 (-_Change_array@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@@s.c)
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
  char *v13; // r14
  __int64 v14; // rsi
  __int64 v15; // r14
  __int64 v16; // rsi
  __int64 v17; // rdi
  __int64 v18; // r15
  _QWORD *v19; // r14
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r14
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned __int64 result; // rax
  __int64 v27; // [rsp+20h] [rbp-78h]
  void *v28; // [rsp+28h] [rbp-70h]
  _QWORD *v29; // [rsp+A0h] [rbp+8h]
  unsigned __int64 v30; // [rsp+A8h] [rbp+10h]
  __int64 v31; // [rsp+B8h] [rbp+20h]

  v4 = a2;
  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 6;
  if ( v7 == 0x3FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v31 = v7 + 1;
  v30 = std::vector<std::function<void (unsigned long)>>::_Calculate_growth(a1, v7 + 1);
  v8 = v30 << 6;
  if ( v30 > v9 )
    v8 = -1LL;
  v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(v8);
  v11 = v10;
  v28 = v10;
  v12 = v6 & 0xFFFFFFFFFFFFFFC0uLL;
  v13 = (char *)v10 + v12;
  v14 = (__int64)v10 + v12 + 64;
  v27 = v14;
  try
  {
    std::function<void (bool)>::function<void (bool)>((__int64)v10 + v12, a3);
    v29 = v13;
    v15 = a1[1];
    if ( v4 == v15 )
    {
      v16 = *a1;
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
      v18 = *a1;
      v19 = v11;
      while ( v18 != v4 )
      {
        v19[7] = 0LL;
        v20 = *(_QWORD *)(v18 + 56);
        if ( v20 )
        {
          if ( v20 == v18 )
          {
            v19[7] = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v20 + 8LL))(v20, v19);
            std::_Func_class<void,>::_Tidy(v18, v21);
          }
          else
          {
            v19[7] = v20;
            *(_QWORD *)(v18 + 56) = 0LL;
          }
        }
        v19 += 8;
        v18 += 64LL;
      }
      v29 = v11;
      v22 = a1[1];
      while ( v4 != v22 )
      {
        *(_QWORD *)(v14 + 56) = 0LL;
        v23 = *(_QWORD *)(v4 + 56);
        if ( v23 )
        {
          if ( v23 == v4 )
          {
            *(_QWORD *)(v14 + 56) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 8LL))(v23, v14);
            std::_Func_class<void,>::_Tidy(v4, v24);
          }
          else
          {
            *(_QWORD *)(v14 + 56) = v23;
            *(_QWORD *)(v4 + 56) = 0LL;
          }
        }
        v14 += 64LL;
        v4 += 64LL;
      }
    }
    std::vector<std::function<void (unsigned long)>>::_Change_array(a1, v11, v31, v30);
    result = v12 + *a1;
  }
  catch ( ... )
  {
    std::vector<std::function<void (bool)>>::_Destroy(v25, v29, v27);
    std::_Deallocate<16,0>(v28, v30 << 6);
    throw;
  }
  return result;
}
