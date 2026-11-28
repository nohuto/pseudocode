/*
 * XREFs of ??$emplace_back@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@1@$$QEAV21@@Z @ 0x18011D938
 * Callers:
 *     ?Parse@StateDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVScenarioStateModelDef@23@PEAVParsingErrorInfo@23@@Z @ 0x18011DA7C (-Parse@StateDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVSce.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAV?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@PEAV12@V?$allocator@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@0@PEAV10@00AEAV?$allocator@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18011D8B0 (--$_Uninitialized_move_al_unchecked@PEAV-$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U-$de.c)
 *     ?_Change_array@?$vector@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@2@_K1@Z @ 0x18011DD90 (-_Change_array@-$vector@V-$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U-$default_delete@VT.c)
 */

Microsoft::Diagnostics::TransitionDef **__fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::TransitionDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::TransitionDef>>(
        Microsoft::Diagnostics::TransitionDef ***a1,
        Microsoft::Diagnostics::TransitionDef **a2)
{
  Microsoft::Diagnostics::TransitionDef **v4; // rax
  Microsoft::Diagnostics::TransitionDef **v5; // rdi
  Microsoft::Diagnostics::TransitionDef *v6; // rax
  Microsoft::Diagnostics::TransitionDef **v7; // rax
  __int64 v8; // rdi
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  Microsoft::Diagnostics::TransitionDef **v12; // rax
  Microsoft::Diagnostics::TransitionDef **v13; // r15
  Microsoft::Diagnostics::TransitionDef *v14; // rcx
  __int64 v15; // rcx
  char *v17; // [rsp+80h] [rbp+18h]

  v4 = a1[2];
  v5 = a1[1];
  if ( v4 == v5 )
  {
    v8 = v5 - *a1;
    if ( v8 == 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v9 = v4 - *a1;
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
    v12 = (Microsoft::Diagnostics::TransitionDef **)std::_Allocate<std::_Default_allocate_traits<1>>(v11, 8uLL);
    v13 = v12;
    v17 = (char *)v12;
    try
    {
      v14 = *a2;
      *a2 = 0LL;
      v12[v8] = v14;
      std::_Uninitialized_move_al_unchecked<std::unique_ptr<Microsoft::Diagnostics::TransitionDef> *,std::unique_ptr<Microsoft::Diagnostics::TransitionDef> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::TransitionDef>>>(
        *a1,
        (unsigned __int64)a1[1],
        v12);
    }
    catch ( ... )
    {
      std::_Default_allocator_traits<std::allocator<std::unique_ptr<Microsoft::Diagnostics::TransitionDef>>>::destroy<std::unique_ptr<Microsoft::Diagnostics::TransitionDef>>(
        v15,
        (Microsoft::Diagnostics::TransitionDef **)&v17[8 * v8]);
      std::_Deallocate(v17, v11, 8uLL);
      throw;
    }
    std::vector<std::unique_ptr<Microsoft::Diagnostics::TransitionDef>>::_Change_array(a1, v13, v8 + 1, v11);
    v7 = a1[1];
  }
  else
  {
    v6 = *a2;
    *a2 = 0LL;
    *v5 = v6;
    v7 = ++a1[1];
  }
  return v7 - 1;
}
