/*
 * XREFs of ??$emplace_back@UMatchedTrigger@Diagnostics@Microsoft@@@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUMatchedTrigger@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x1800F3024
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVTransitionDef@23@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F3690 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVTransitionDef@23@AEBV-$share.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUMatchedTrigger@Diagnostics@Microsoft@@PEAU123@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@YAPEAUMatchedTrigger@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800F29FC (--$_Uninitialized_move_al_unchecked@PEAUMatchedTrigger@Diagnostics@Microsoft@@PEAU123@V-$allocat.c)
 *     ?_Change_array@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUMatchedTrigger@Diagnostics@Microsoft@@_K1@Z @ 0x1800F3F04 (-_Change_array@-$vector@UMatchedTrigger@Diagnostics@Microsoft@@V-$allocator@UMatchedTrigger@Diag.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::MatchedTrigger>::emplace_back<Microsoft::Diagnostics::MatchedTrigger>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r14
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rbx
  char *v10; // rax
  char *v11; // r15
  __int64 v12; // rdx
  std::_Ref_count_base *v14; // rcx
  char *v15; // [rsp+88h] [rbp+20h]

  v4 = a1[2];
  v5 = a1[1];
  if ( v4 == v5 )
  {
    v6 = (v5 - *a1) / 24;
    if ( v6 == 0xAAAAAAAAAAAAAAALL )
      std::_Xlength_error("vector<T> too long");
    v7 = (v4 - *a1) / 24;
    v8 = v7 >> 1;
    if ( v7 <= 0xAAAAAAAAAAAAAAALL - (v7 >> 1) )
    {
      v9 = v8 + v7;
      if ( v8 + v7 < v6 + 1 )
        v9 = v6 + 1;
    }
    else
    {
      v9 = v6 + 1;
    }
    v10 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v9, 0x18uLL);
    v11 = v10;
    v15 = v10;
    try
    {
      v12 = 3 * v6;
      *(_QWORD *)&v10[8 * v12] = 0LL;
      *(_QWORD *)&v10[8 * v12 + 8] = 0LL;
      *(_QWORD *)&v10[8 * v12] = *(_QWORD *)a2;
      *(_QWORD *)&v10[8 * v12 + 8] = *(_QWORD *)(a2 + 8);
      *(_QWORD *)a2 = 0LL;
      *(_QWORD *)(a2 + 8) = 0LL;
      v10[8 * v12 + 16] = *(_BYTE *)(a2 + 16);
      *(_DWORD *)&v10[8 * v12 + 20] = *(_DWORD *)(a2 + 20);
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::MatchedTrigger *,Microsoft::Diagnostics::MatchedTrigger *,std::allocator<Microsoft::Diagnostics::MatchedTrigger>>(
        *a1,
        a1[1],
        (__int64)v10);
    }
    catch ( ... )
    {
      v14 = *(std::_Ref_count_base **)&v15[24 * v6 + 8];
      if ( v14 )
        std::_Ref_count_base::_Decref(v14);
      std::_Deallocate(v15, v9, 0x18uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::MatchedTrigger>::_Change_array(a1, v11, v6 + 1, v9);
  }
  else
  {
    *(_QWORD *)v5 = 0LL;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)v5 = *(_QWORD *)a2;
    *(_QWORD *)(v5 + 8) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_BYTE *)(v5 + 16) = *(_BYTE *)(a2 + 16);
    *(_DWORD *)(v5 + 20) = *(_DWORD *)(a2 + 20);
    a1[1] += 24LL;
  }
  return a1[1] - 24;
}
