/*
 * XREFs of ??$emplace_back@AEAVTriggerLatency@Diagnostics@Microsoft@@@?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUUploadWorkDefinition@Diagnostics@Microsoft@@AEAVTriggerLatency@34@@Z @ 0x1800568AC
 * Callers:
 *     ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x18005A4CC (-AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18005BA54 (-TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_mutex@st.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$construct@UUploadWorkDefinition@Diagnostics@Microsoft@@AEAVTriggerLatency@23@@?$_Default_allocator_traits@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@1@QEAUUploadWorkDefinition@Diagnostics@Microsoft@@AEAVTriggerLatency@45@@Z @ 0x180056580 (--$construct@UUploadWorkDefinition@Diagnostics@Microsoft@@AEAVTriggerLatency@23@@-$_Default_allo.c)
 *     ?_Change_array@?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUUploadWorkDefinition@Diagnostics@Microsoft@@_K1@Z @ 0x18005C28C (-_Change_array@-$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V-$allocator@UUploadWorkDef.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUScenarioPathTuple@Diagnostics@Microsoft@@PEAU123@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioPathTuple@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800F2A98 (--$_Uninitialized_move_al_unchecked@PEAUScenarioPathTuple@Diagnostics@Microsoft@@PEAU123@V-$allo.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::UploadWorkDefinition>::emplace_back<Microsoft::Diagnostics::TriggerLatency &>(
        _QWORD *a1,
        _BYTE *a2)
{
  _BYTE *v4; // r8
  _BYTE *v5; // rcx
  __int64 v6; // rsi
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdi
  char *v10; // rax
  char *v11; // r14
  char *v13; // [rsp+80h] [rbp+18h]

  v4 = (_BYTE *)a1[2];
  v5 = (_BYTE *)a1[1];
  if ( v4 == v5 )
  {
    v6 = (__int64)&v5[-*a1] / 40;
    if ( v6 == 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v7 = (__int64)&v4[-*a1] / 40;
    v8 = v7 >> 1;
    if ( v7 <= 0x666666666666666LL - (v7 >> 1) )
    {
      v9 = v8 + v7;
      if ( v8 + v7 < v6 + 1 )
        v9 = v6 + 1;
    }
    else
    {
      v9 = v6 + 1;
    }
    v10 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v9, 0x28uLL);
    v11 = v10;
    v13 = v10;
    try
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>::construct<Microsoft::Diagnostics::UploadWorkDefinition,Microsoft::Diagnostics::TriggerLatency &>(
        5 * v6,
        &v10[40 * v6],
        a2);
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::ScenarioPathTuple *,Microsoft::Diagnostics::ScenarioPathTuple *,std::allocator<Microsoft::Diagnostics::ScenarioPathTuple>>(
        *a1,
        a1[1],
        v11);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate((__int64)&v13[32 * v6 + 8 + 8 * v6]);
      std::_Deallocate(v13, v9, 0x28uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::UploadWorkDefinition>::_Change_array(a1, v11, v6 + 1, v9);
  }
  else
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>::construct<Microsoft::Diagnostics::UploadWorkDefinition,Microsoft::Diagnostics::TriggerLatency &>(
      (__int64)v5,
      v5,
      a2);
    a1[1] += 40LL;
  }
  return a1[1] - 40LL;
}
