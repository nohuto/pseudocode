/*
 * XREFs of ??$_Emplace_reallocate@V?$function@$$A6AXXZ@std@@@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAPEAV?$function@$$A6AXXZ@1@QEAV21@$$QEAV21@@Z @ 0x180088DB8
 * Callers:
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008D938 (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z @ 0x18005E704 (--0-$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@$$QEAV01@@Z @ 0x180089F28 (--0-$function@$$A6AXXZ@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Change_array@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@AEAAXQEAV?$function@$$A6AXXZ@2@_K1@Z @ 0x18008E524 (-_Change_array@-$vector@V-$function@$$A6AXXZ@std@@V-$allocator@V-$function@$$A6AXXZ@std@@@2@@std.c)
 */

// Hidden C++ exception states: #wind=3
unsigned __int64 __fastcall std::vector<std::function<void (void)>>::_Emplace_reallocate<std::function<void (void)>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rsi
  __int64 v5; // r15
  __int64 v6; // rax
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdi
  size_t v11; // rcx
  _QWORD *v12; // r12
  unsigned __int64 v13; // r15
  __int64 v14; // r14
  __int64 v15; // rax
  __int64 v16; // r14
  __int64 v17; // rsi
  __int64 v18; // r13
  _QWORD *v19; // r15
  __int64 v20; // r15
  __int64 v21; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v23; // [rsp+20h] [rbp-78h]
  __int64 v24; // [rsp+28h] [rbp-70h]
  __int64 v25; // [rsp+30h] [rbp-68h]
  char *v26; // [rsp+A0h] [rbp+8h]
  __int64 v28; // [rsp+B8h] [rbp+20h]

  v3 = a2;
  v5 = a2 - *a1;
  v6 = (a1[1] - *a1) >> 6;
  if ( v6 == 0x3FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v7 = v6 + 1;
  v24 = v6 + 1;
  v8 = (a1[2] - *a1) >> 6;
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
  v11 = v10 << 6;
  if ( v10 > 0x3FFFFFFFFFFFFFFLL )
    v11 = -1LL;
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(v11);
  v13 = v5 & 0xFFFFFFFFFFFFFFC0uLL;
  v23 = v13;
  v14 = (__int64)v12 + v13 + 64;
  v25 = v14;
  try
  {
    std::function<void (void)>::function<void (void)>((char *)v12 + v13, a3);
    v26 = (char *)v12 + v13;
    v15 = a1[1];
    v28 = v15;
    if ( v3 == v15 )
    {
      v16 = *a1;
      v17 = (__int64)v12;
      while ( v16 != v15 )
      {
        std::function<void (bool)>::function<void (bool)>(v17, v16);
        v17 += 64LL;
        v16 += 64LL;
        v15 = v28;
      }
    }
    else
    {
      v18 = *a1;
      v19 = v12;
      while ( v18 != v3 )
      {
        std::function<void (void)>::function<void (void)>(v19, v18);
        v19 += 8;
        v18 += 64LL;
      }
      v26 = (char *)v12;
      v20 = a1[1];
      while ( v3 != v20 )
      {
        std::function<void (void)>::function<void (void)>(v14, v3);
        v14 += 64LL;
        v3 += 64LL;
      }
      v13 = v23;
      v7 = v24;
    }
    std::vector<std::function<void (void)>>::_Change_array(a1, v12, v7, v10);
    result = v13 + *a1;
  }
  catch ( ... )
  {
    std::vector<std::function<void (void)>>::_Destroy(v21, v26, v25);
    std::_Deallocate<16,0>(v12, v10 << 6);
    throw;
  }
  return result;
}
