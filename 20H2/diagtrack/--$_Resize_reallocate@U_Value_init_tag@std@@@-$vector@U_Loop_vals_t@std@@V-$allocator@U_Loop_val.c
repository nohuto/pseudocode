/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_Loop_vals_t@std@@V?$allocator@U_Loop_vals_t@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18001489C
 * Callers:
 *     ?resize@?$vector@U_Loop_vals_t@std@@V?$allocator@U_Loop_vals_t@std@@@2@@std@@QEAAX_K@Z @ 0x180012DD8 (-resize@-$vector@U_Loop_vals_t@std@@V-$allocator@U_Loop_vals_t@std@@@2@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Ufill@?$vector@U_Loop_vals_t@std@@V?$allocator@U_Loop_vals_t@std@@@2@@std@@AEAAPEAU_Loop_vals_t@2@PEAU32@_KU_Value_init_tag@2@@Z @ 0x1800149B4 (-_Ufill@-$vector@U_Loop_vals_t@std@@V-$allocator@U_Loop_vals_t@std@@@2@@std@@AEAAPEAU_Loop_vals_.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memmove_0 @ 0x1802A89B3 (memmove_0.c)
 */

char *__fastcall std::vector<std::_Loop_vals_t>::_Resize_reallocate<std::_Value_init_tag>(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v4; // r14
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rax
  __int64 v8; // r15
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  char *v12; // rsi
  char *result; // rax
  __int64 v14; // [rsp+40h] [rbp+8h]
  unsigned __int64 v15; // [rsp+50h] [rbp+18h]

  if ( a2 > 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v4 = (__int64)(a1[1] - *a1) >> 4;
  v5 = (__int64)(a1[2] - *a1) >> 4;
  v6 = v5 >> 1;
  if ( v5 > 0xFFFFFFFFFFFFFFFLL - (v5 >> 1) )
  {
    v7 = a2;
  }
  else
  {
    v7 = v6 + v5;
    if ( v6 + v5 < a2 )
      v7 = a2;
  }
  v15 = v7;
  v8 = 16 * v7;
  v9 = 16 * v7;
  if ( v7 > 0xFFFFFFFFFFFFFFFLL )
    v9 = -1LL;
  v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(v9);
  v12 = (char *)v10;
  v14 = v10;
  try
  {
    std::vector<std::_Loop_vals_t>::_Ufill(v11, v10 + 16 * v4, a2 - v4);
    memmove_0(v12, (const void *)*a1, a1[1] - *a1);
    if ( *a1 )
      std::_Deallocate<16,0>(*a1, (a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL);
    *a1 = v12;
    a1[1] = &v12[16 * a2];
    result = &v12[v8];
    a1[2] = &v12[v8];
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v14, 16 * v15);
    throw;
  }
  return result;
}
