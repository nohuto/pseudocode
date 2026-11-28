/*
 * XREFs of ??$_Emplace_reallocate@AEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEA_K@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@QEAAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@1@QEAU21@AEAV?$basic_string_view@DU?$char_traits@D@std@@@1@AEA_K@Z @ 0x1800F42C4
 * Callers:
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x18015CA38 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV-$map@V-$basic_strin.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@PEAU12@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@0@@Z @ 0x1800F44B4 (--$_Uninitialized_move@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@.c)
 *     ??$construct@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@AEAV?$basic_string_view@DU?$char_traits@D@std@@@2@AEA_K@?$_Default_allocator_traits@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@1@QEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@1@AEAV?$basic_string_view@DU?$char_traits@D@std@@@1@AEA_K@Z @ 0x1800F4528 (--$construct@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std@@AEAV-.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@0AEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@0@@Z @ 0x1800F4654 (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 */

__int64 __fastcall std::vector<std::pair<std::string,unsigned __int64>>::_Emplace_reallocate<std::string_view &,unsigned __int64 &>(
        char **a1,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r14
  __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  __int64 v11; // r13
  size_t v12; // rcx
  char *v13; // rax
  __int64 v14; // rcx
  char *v15; // rdi
  char *v16; // r14
  char *v17; // rdx
  char *v18; // r8
  char *v19; // rcx
  __int64 result; // rax
  __int64 v21; // [rsp+20h] [rbp-58h]
  char *v22; // [rsp+30h] [rbp-48h]
  char *v23; // [rsp+80h] [rbp+8h]
  unsigned __int64 v24; // [rsp+88h] [rbp+10h]

  v6 = (a2 - *a1) / 40;
  v7 = (a1[1] - *a1) / 40;
  if ( v7 == 0x666666666666666LL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 40;
  if ( v9 > 0x666666666666666LL - (v9 >> 1) )
  {
    v10 = v8;
  }
  else
  {
    v10 = (v9 >> 1) + v9;
    if ( v10 < v8 )
      v10 = v8;
  }
  v24 = v10;
  v11 = 40 * v10;
  v12 = 40 * v10;
  if ( v10 > 0x666666666666666LL )
    v12 = -1LL;
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  try
  {
    v15 = v13;
    v22 = v13;
    v21 = 5 * v6;
    v16 = &v13[40 * v6];
    std::_Default_allocator_traits<std::allocator<std::pair<std::string,unsigned __int64>>>::construct<std::pair<std::string,unsigned __int64>,std::string_view &,unsigned __int64 &>(
      v14,
      v16,
      a3,
      a4);
    v23 = v16;
    v17 = a1[1];
    v18 = v15;
    v19 = *a1;
    if ( a2 != v17 )
    {
      std::_Uninitialized_move<std::pair<std::string,unsigned __int64> *,std::pair<std::string,unsigned __int64> *,std::allocator<std::pair<std::string,unsigned __int64>>>(
        v19,
        a2,
        v15);
      v23 = v15;
      v18 = v16 + 40;
      v17 = a1[1];
      v19 = a2;
    }
    std::_Uninitialized_move<std::pair<std::string,unsigned __int64> *,std::pair<std::string,unsigned __int64> *,std::allocator<std::pair<std::string,unsigned __int64>>>(
      v19,
      v17,
      v18);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<std::pair<std::string,unsigned __int64>>>(*a1);
      std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)(40 * ((a1[2] - *a1) / 40)));
    }
    *a1 = v15;
    a1[1] = &v15[40 * v8];
    a1[2] = &v15[v11];
    result = (__int64)&(*a1)[8 * v21];
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::pair<std::string,unsigned __int64>>>(v23);
    std::_Deallocate<16,0>(v22, (const struct std::nothrow_t *)(40 * v24));
    throw;
  }
  return result;
}
