/*
 * XREFs of ??$emplace_back@AEAPEBDAEA_K@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@QEAAAEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@1@AEAPEBDAEA_K@Z @ 0x1800E0960
 * Callers:
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1800ED3F0 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$map@V-$basic_strin.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@PEAU12@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@PEAU10@00AEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800E022C (--$_Uninitialized_move_al_unchecked@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 *     ??$construct@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@AEAPEBDAEA_K@?$_Default_allocator_traits@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@1@QEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@1@AEAPEBDAEA_K@Z @ 0x1800E03A4 (--$construct@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std@@AEAPE.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@2@_K1@Z @ 0x1800EFA98 (-_Change_array@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K.c)
 */

__int64 __fastcall std::vector<std::pair<std::string,unsigned __int64>>::emplace_back<char const * &,unsigned __int64 &>(
        __int64 *a1,
        _BYTE **a2,
        __int64 *a3)
{
  _QWORD *v6; // r9
  _QWORD *v7; // rcx
  __int64 v8; // rsi
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdi
  char *v12; // rax
  __int64 v13; // r14
  char *v15; // [rsp+98h] [rbp+20h]

  v6 = (_QWORD *)a1[2];
  v7 = (_QWORD *)a1[1];
  if ( v6 == v7 )
  {
    v8 = ((__int64)v7 - *a1) / 40;
    if ( v8 == 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v9 = ((__int64)v6 - *a1) / 40;
    v10 = v9 >> 1;
    if ( v9 <= 0x666666666666666LL - (v9 >> 1) )
    {
      v11 = v10 + v9;
      if ( v10 + v9 < v8 + 1 )
        v11 = v8 + 1;
    }
    else
    {
      v11 = v8 + 1;
    }
    v12 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v11, 0x28uLL);
    v13 = (__int64)v12;
    v15 = v12;
    try
    {
      std::_Default_allocator_traits<std::allocator<std::pair<std::string,unsigned __int64>>>::construct<std::pair<std::string,unsigned __int64>,char const * &,unsigned __int64 &>(
        5 * v8,
        &v12[40 * v8],
        a2,
        a3);
      std::_Uninitialized_move_al_unchecked<std::pair<std::string,unsigned __int64> *,std::pair<std::string,unsigned __int64> *,std::allocator<std::pair<std::string,unsigned __int64>>>(
        *a1,
        a1[1],
        v13);
    }
    catch ( ... )
    {
      std::string::_Tidy_deallocate((__int64)&v15[40 * v8]);
      std::_Deallocate(v15, v11, 0x28uLL);
      throw;
    }
    std::vector<std::pair<std::string,unsigned __int64>>::_Change_array(a1, v13, v8 + 1, v11);
  }
  else
  {
    std::_Default_allocator_traits<std::allocator<std::pair<std::string,unsigned __int64>>>::construct<std::pair<std::string,unsigned __int64>,char const * &,unsigned __int64 &>(
      (__int64)v7,
      v7,
      a2,
      a3);
    a1[1] += 40LL;
  }
  return a1[1] - 40;
}
