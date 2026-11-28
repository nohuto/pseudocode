/*
 * XREFs of ??$emplace_back@U?$pair@U_GUID@@U1@@std@@@?$vector@U?$pair@U_GUID@@U1@@std@@V?$allocator@U?$pair@U_GUID@@U1@@std@@@2@@std@@QEAAAEAU?$pair@U_GUID@@U1@@1@$$QEAU21@@Z @ 0x180116EE8
 * Callers:
 *     ?AddDependentWaitingScenario@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBV?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U_GUID@@@8@@std@@@Z @ 0x1801170C8 (-AddDependentWaitingScenario@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@A.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ?_Change_array@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@_K1@Z @ 0x180117938 (-_Change_array@-$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V-$allocator@UPROVI.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAU?$pair@U_GUID@@U1@@std@@PEAU12@V?$allocator@U?$pair@U_GUID@@U1@@std@@@2@@std@@YAPEAU?$pair@U_GUID@@U1@@0@PEAU10@00AEAV?$allocator@U?$pair@U_GUID@@U1@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x180191EE4 (--$_Uninitialized_move_al_unchecked@PEAU-$pair@U_GUID@@U1@@std@@PEAU12@V-$allocator@U-$pair@U_GU.c)
 */

__int64 __fastcall std::vector<std::pair<_GUID,_GUID>>::emplace_back<std::pair<_GUID,_GUID>>(_QWORD *a1, _OWORD *a2)
{
  _OWORD *v4; // rax
  _OWORD *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rbx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  char *v12; // rax
  char *v13; // r15
  __int64 v14; // rbx
  char *v16; // [rsp+80h] [rbp+18h]

  v4 = (_OWORD *)a1[2];
  v5 = (_OWORD *)a1[1];
  if ( v4 == v5 )
  {
    v7 = ((__int64)v5 - *a1) >> 5;
    if ( v7 == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v8 = v7 + 1;
    v9 = ((__int64)v4 - *a1) >> 5;
    v10 = v9 >> 1;
    if ( v9 <= 0x7FFFFFFFFFFFFFFLL - (v9 >> 1) )
    {
      v11 = v10 + v9;
      if ( v10 + v9 < v8 )
        v11 = v7 + 1;
    }
    else
    {
      v11 = v7 + 1;
    }
    v12 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v11, 0x20uLL);
    v13 = v12;
    v16 = v12;
    try
    {
      v14 = 32 * v7;
      *(_OWORD *)&v12[v14] = *a2;
      *(_OWORD *)&v12[v14 + 16] = a2[1];
      std::_Uninitialized_move_al_unchecked<std::pair<_GUID,_GUID> *,std::pair<_GUID,_GUID> *,std::allocator<std::pair<_GUID,_GUID>>>(
        *a1,
        a1[1],
        v12);
    }
    catch ( ... )
    {
      std::_Deallocate(v16, v11, 0x20uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Change_array(a1, v13, v8, v11);
    v6 = a1[1];
  }
  else
  {
    *v5 = *a2;
    v5[1] = a2[1];
    a1[1] += 32LL;
    v6 = a1[1];
  }
  return v6 - 32;
}
