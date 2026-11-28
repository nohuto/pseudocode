/*
 * XREFs of ??$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@@?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVActionType@Diagnostics@Microsoft@@QEAV234@$$QEAV234@@Z @ 0x18013AFB8
 * Callers:
 *     ?RunPreEscalationChecks@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N@Z @ 0x18013AD90 (-RunPreEscalationChecks@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@_WU-$c.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXQEA_W_K1@Z @ 0x18013B0D0 (-_Change_array@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXQEA_W_K1@Z.c)
 *     ??$_Uninitialized_move@PEAVActionType@Diagnostics@Microsoft@@PEAV123@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@YAPEAVActionType@Diagnostics@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@VActionType@Diagnostics@Microsoft@@@0@@Z @ 0x18013B13C (--$_Uninitialized_move@PEAVActionType@Diagnostics@Microsoft@@PEAV123@V-$allocator@VActionType@Di.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ActionType>::_Emplace_reallocate<Microsoft::Diagnostics::ActionType>(
        __int64 *a1,
        __int64 a2,
        _WORD *a3)
{
  __int64 v6; // r14
  __int64 v7; // rsi
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  size_t v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r11
  char *v17; // [rsp+58h] [rbp+10h]

  v6 = (a2 - *a1) >> 1;
  v7 = (a1[1] - *a1) >> 1;
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) >> 1;
  v10 = v9 >> 1;
  if ( v9 > 0x7FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v8;
  }
  else
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  v12 = 2 * v11;
  if ( v11 > 0x7FFFFFFFFFFFFFFFLL )
    v12 = -1LL;
  v17 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  *(_WORD *)&v17[2 * v6] = *a3;
  v13 = a1[1];
  v14 = *a1;
  if ( a2 != v13 )
  {
    try
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::ActionType *,Microsoft::Diagnostics::ActionType *,std::allocator<Microsoft::Diagnostics::ActionType>>(
        v14,
        a2);
      v13 = a1[1];
      v14 = a2;
    }
    catch ( ... )
    {
      std::_Deallocate<16,0>(v17, (const struct std::nothrow_t *)(2 * v11));
      throw;
    }
  }
  std::_Uninitialized_move<Microsoft::Diagnostics::ActionType *,Microsoft::Diagnostics::ActionType *,std::allocator<Microsoft::Diagnostics::ActionType>>(
    v14,
    v13);
  std::vector<wchar_t>::_Change_array(a1, v15, v8, v11);
  return *a1 + 2 * v6;
}
