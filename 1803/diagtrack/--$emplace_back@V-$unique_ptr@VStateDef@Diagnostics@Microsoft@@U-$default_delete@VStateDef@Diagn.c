/*
 * XREFs of ??$emplace_back@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@1@$$QEAV21@@Z @ 0x180118B3C
 * Callers:
 *     ?Parse@TransitionDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVScenarioStateModelDef@23@_NPEAVParsingErrorInfo@23@@Z @ 0x1801193A0 (-Parse@TransitionDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PE.c)
 *     ??0ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18011B618 (--0ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Parse@ScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x18011B920 (-Parse@ScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingSta.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAV?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@PEAV12@V?$allocator@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@0@PEAV10@00AEAV?$allocator@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1801182B4 (--$_Uninitialized_move_al_unchecked@PEAV-$unique_ptr@VStateDef@Diagnostics@Microsoft@@U-$default.c)
 *     ?_Change_array@?$vector@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@2@_K1@Z @ 0x18011AA50 (-_Change_array@-$vector@V-$unique_ptr@VStateDef@Diagnostics@Microsoft@@U-$default_delete@VStateD.c)
 */

__int64 __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::StateDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::StateDef>>(
        __int64 a1,
        void **a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  void *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdi
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  void **v12; // rax
  void **v13; // r15
  void *v14; // rcx
  __int64 v15; // rcx
  char *v17; // [rsp+80h] [rbp+18h]

  v4 = *(_QWORD **)(a1 + 16);
  v5 = *(_QWORD **)(a1 + 8);
  if ( v4 == v5 )
  {
    v8 = ((__int64)v5 - *(_QWORD *)a1) >> 3;
    if ( v8 == 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v9 = ((__int64)v4 - *(_QWORD *)a1) >> 3;
    v10 = v9 >> 1;
    if ( v9 <= 0x1FFFFFFFFFFFFFFFLL - (v9 >> 1) )
    {
      v11 = v10 + v9;
      if ( v10 + v9 < v8 + 1 )
        v11 = v8 + 1;
    }
    else
    {
      v11 = v8 + 1;
    }
    v12 = (void **)std::_Allocate<std::_Default_allocate_traits<1>>(v11, 8uLL);
    v13 = v12;
    v17 = (char *)v12;
    try
    {
      v14 = *a2;
      *a2 = 0LL;
      v12[v8] = v14;
      std::_Uninitialized_move_al_unchecked<std::unique_ptr<Microsoft::Diagnostics::StateDef> *,std::unique_ptr<Microsoft::Diagnostics::StateDef> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::StateDef>>>(
        *(void ***)a1,
        *(_QWORD *)(a1 + 8),
        v12);
    }
    catch ( ... )
    {
      std::_Default_allocator_traits<std::allocator<std::unique_ptr<Microsoft::Diagnostics::StateDef>>>::destroy<std::unique_ptr<Microsoft::Diagnostics::StateDef>>(
        v15,
        (void **)&v17[8 * v8]);
      std::_Deallocate(v17, v11, 8uLL);
      throw;
    }
    std::vector<std::unique_ptr<Microsoft::Diagnostics::StateDef>>::_Change_array(a1, v13, v8 + 1, v11);
    v7 = *(_QWORD *)(a1 + 8);
  }
  else
  {
    v6 = *a2;
    *a2 = 0LL;
    *v5 = v6;
    *(_QWORD *)(a1 + 8) += 8LL;
    v7 = *(_QWORD *)(a1 + 8);
  }
  return v7 - 8;
}
