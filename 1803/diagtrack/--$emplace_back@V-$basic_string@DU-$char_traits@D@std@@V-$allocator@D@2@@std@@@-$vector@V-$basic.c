/*
 * XREFs of ??$emplace_back@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAAAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@$$QEAV21@@Z @ 0x1800E1008
 * Callers:
 *     ?CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUWprDecodedTraceProfile@23@AEBV?$unordered_map@U_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@@std@@@Z @ 0x1800E5034 (-CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUWprDecodedTraceProf.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAV12@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@YAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@PEAV10@00AEAV?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18008CD04 (--$_Uninitialized_move_al_unchecked@PEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ?_Calculate_growth@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEBA_K_K@Z @ 0x18009D78C (-_Calculate_growth@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$all.c)
 *     ?_Change_array@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_K1@Z @ 0x18009D880 (-_Change_array@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocat.c)
 */

__int64 __fastcall std::vector<std::string>::emplace_back<std::string>(__int64 *a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // r12
  unsigned __int64 v8; // r15
  char *v9; // r14
  __int64 v10; // rbx
  __int64 v12; // [rsp+70h] [rbp+8h]

  v4 = a1[1];
  if ( a1[2] == v4 )
  {
    v6 = (v4 - *a1) >> 5;
    v12 = v6;
    if ( v6 == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v7 = v6 + 1;
    v8 = std::vector<std::string>::_Calculate_growth(a1, v6 + 1);
    v9 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v8, 0x20uLL);
    try
    {
      v10 = 32 * v6;
      *(_QWORD *)&v9[v10 + 16] = 0LL;
      *(_QWORD *)&v9[v10 + 24] = 0LL;
      *(_OWORD *)&v9[v10] = *(_OWORD *)a2;
      *(_OWORD *)&v9[v10 + 16] = *(_OWORD *)(a2 + 16);
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_QWORD *)(a2 + 24) = 15LL;
      *(_BYTE *)a2 = 0;
      std::_Uninitialized_move_al_unchecked<std::string *,std::string *,std::allocator<std::string>>(
        *a1,
        a1[1],
        (__int64)v9);
    }
    catch ( ... )
    {
      std::string::`scalar deleting destructor'((__int64)&v9[32 * v12]);
      std::_Deallocate(v9, v8, 0x20uLL);
      throw;
    }
    std::vector<std::string>::_Change_array((__int64)a1, (__int64)v9, v7, v8);
    v5 = a1[1];
  }
  else
  {
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 0LL;
    *(_OWORD *)v4 = *(_OWORD *)a2;
    *(_OWORD *)(v4 + 16) = *(_OWORD *)(a2 + 16);
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 15LL;
    *(_BYTE *)a2 = 0;
    a1[1] += 32LL;
    v5 = a1[1];
  }
  return v5 - 32;
}
