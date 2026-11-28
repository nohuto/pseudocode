/*
 * XREFs of ??$emplace_back@VActionType@Diagnostics@Microsoft@@@?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAVActionType@Diagnostics@Microsoft@@$$QEAV234@@Z @ 0x1801098D4
 * Callers:
 *     ?RunPreEscalationChecks@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18010DEDC (-RunPreEscalationChecks@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$ch.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAVActionType@Diagnostics@Microsoft@@PEAV123@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@YAPEAVActionType@Diagnostics@Microsoft@@PEAV123@00AEAV?$allocator@VActionType@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x180109874 (--$_Uninitialized_move_al_unchecked@PEAVActionType@Diagnostics@Microsoft@@PEAV123@V-$allocator@V.c)
 *     ?_Change_array@?$vector@GV?$allocator@G@std@@@std@@AEAAXQEAG_K1@Z @ 0x18010E3D0 (-_Change_array@-$vector@GV-$allocator@G@std@@@std@@AEAAXQEAG_K1@Z.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::ActionType>::emplace_back<Microsoft::Diagnostics::ActionType>(
        unsigned __int64 *a1,
        _WORD *a2)
{
  _WORD *v4; // rax
  _WORD *v5; // rsi
  unsigned __int64 v6; // rax
  __int64 v7; // rsi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdi
  char *v11; // rax
  char *v12; // r15
  char *v14; // [rsp+80h] [rbp+18h]

  v4 = (_WORD *)a1[2];
  v5 = (_WORD *)a1[1];
  if ( v4 == v5 )
  {
    v7 = (__int64)((__int64)v5 - *a1) >> 1;
    if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v8 = (__int64)((__int64)v4 - *a1) >> 1;
    v9 = v8 >> 1;
    if ( v8 <= 0x7FFFFFFFFFFFFFFFLL - (v8 >> 1) )
    {
      v10 = v9 + v8;
      if ( v9 + v8 < v7 + 1 )
        v10 = v7 + 1;
    }
    else
    {
      v10 = v7 + 1;
    }
    v11 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v10, 2uLL);
    v12 = v11;
    v14 = v11;
    try
    {
      *(_WORD *)&v11[2 * v7] = *a2;
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::ActionType *,Microsoft::Diagnostics::ActionType *,std::allocator<Microsoft::Diagnostics::ActionType>>(
        *a1,
        a1[1],
        v11);
    }
    catch ( ... )
    {
      std::_Deallocate(v14, v10, 2uLL);
      throw;
    }
    std::vector<unsigned short>::_Change_array(a1, v12, v7 + 1, v10);
    v6 = a1[1];
  }
  else
  {
    *v5 = *a2;
    a1[1] += 2LL;
    v6 = a1[1];
  }
  return v6 - 2;
}
