/*
 * XREFs of ??$_Emplace_reallocate@V?$function@$$A6AXXZ@std@@@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAPEAV?$function@$$A6AXXZ@1@QEAV21@$$QEAV21@@Z @ 0x18009D354
 * Callers:
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A0BC8 (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z @ 0x1800408AC (--0-$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@$$QEAV01@@Z @ 0x18009E1E0 (--0-$function@$$A6AXXZ@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Change_array@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@AEAAXQEAV?$function@$$A6AXXZ@2@_K1@Z @ 0x1800A18CC (-_Change_array@-$vector@V-$function@$$A6AXXZ@std@@V-$allocator@V-$function@$$A6AXXZ@std@@@2@@std.c)
 */

// Hidden C++ exception states: #wind=3
unsigned __int64 __fastcall std::vector<std::function<void (void)>>::_Emplace_reallocate<std::function<void (void)>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rsi
  __int64 v5; // r12
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r14
  size_t v10; // rcx
  _QWORD *v11; // rax
  _QWORD *v12; // r13
  unsigned __int64 v13; // r12
  char *v14; // rbx
  __int64 v15; // r15
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rsi
  _QWORD *v19; // r12
  __int64 v20; // rbx
  __int64 v21; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v23; // [rsp+20h] [rbp-78h]
  __int64 v24; // [rsp+28h] [rbp-70h]
  __int64 v25; // [rsp+30h] [rbp-68h]
  void *v26; // [rsp+38h] [rbp-60h]
  _QWORD *v27; // [rsp+A0h] [rbp+8h]
  __int64 v29; // [rsp+B8h] [rbp+20h]

  v3 = a2;
  v5 = a2 - *a1;
  v6 = (a1[1] - *a1) >> 6;
  if ( v6 == 0x3FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v24 = v6 + 1;
  v7 = (a1[2] - *a1) >> 6;
  v8 = v7 >> 1;
  if ( v7 <= 0x3FFFFFFFFFFFFFFLL - (v7 >> 1) )
  {
    v9 = v8 + v7;
    if ( v8 + v7 < v6 + 1 )
      v9 = v6 + 1;
  }
  else
  {
    v9 = v6 + 1;
  }
  v10 = v9 << 6;
  if ( v9 > 0x3FFFFFFFFFFFFFFLL )
    v10 = -1LL;
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(v10);
  v12 = v11;
  v26 = v11;
  v13 = v5 & 0xFFFFFFFFFFFFFFC0uLL;
  v23 = v13;
  v14 = (char *)v11 + v13;
  v15 = (__int64)v11 + v13 + 64;
  v25 = v15;
  try
  {
    std::function<void (void)>::function<void (void)>((char *)v11 + v13, a3);
    v27 = v14;
    v16 = a1[1];
    v29 = v16;
    v17 = *a1;
    if ( v3 == v16 )
    {
      v18 = (__int64)v12;
      while ( v17 != v16 )
      {
        std::function<void (bool)>::function<void (bool)>(v18, v17);
        v18 += 64LL;
        v17 += 64LL;
        v16 = v29;
      }
    }
    else
    {
      v19 = v12;
      while ( v17 != v3 )
      {
        std::function<void (void)>::function<void (void)>(v19, v17);
        v19 += 8;
        v17 += 64LL;
      }
      v27 = v12;
      v20 = a1[1];
      while ( v3 != v20 )
      {
        std::function<void (void)>::function<void (void)>(v15, v3);
        v15 += 64LL;
        v3 += 64LL;
      }
      v13 = v23;
    }
    std::vector<std::function<void (void)>>::_Change_array(a1, v12, v24, v9);
    result = v13 + *a1;
  }
  catch ( ... )
  {
    std::vector<std::function<void (void)>>::_Destroy(v21, v27, v25);
    std::_Deallocate<16,0>(v26, (const struct std::nothrow_t *)(v9 << 6));
    throw;
  }
  return result;
}
