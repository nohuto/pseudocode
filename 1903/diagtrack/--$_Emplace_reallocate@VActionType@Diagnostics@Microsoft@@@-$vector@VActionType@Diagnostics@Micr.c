/*
 * XREFs of ??$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@@?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVActionType@Diagnostics@Microsoft@@QEAV234@$$QEAV234@@Z @ 0x1801405DC
 * Callers:
 *     ?RunPreEscalationChecks@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N@Z @ 0x180149484 (-RunPreEscalationChecks@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@_WU-$c.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXQEA_W_K1@Z @ 0x1800A8EC4 (-_Change_array@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXQEA_W_K1@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ActionType>::_Emplace_reallocate<Microsoft::Diagnostics::ActionType>(
        char **a1,
        unsigned __int64 a2,
        _WORD *a3)
{
  __int64 v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  size_t v12; // rcx
  _QWORD *v13; // rax
  unsigned __int64 v14; // r9
  char *v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // r8
  signed __int64 v18; // r9
  __int64 v19; // r11
  unsigned __int64 v20; // r8
  signed __int64 v21; // r9
  _WORD *v22; // rdx
  unsigned __int64 v23; // r11
  unsigned __int64 v24; // rsi
  __int64 result; // rax
  void *v26; // [rsp+68h] [rbp+10h]

  v6 = (__int64)(a2 - (_QWORD)*a1) >> 1;
  v7 = (a1[1] - *a1) >> 1;
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) >> 1;
  v10 = v9 >> 1;
  if ( v9 <= 0x7FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v7 + 1;
  }
  else
  {
    v11 = v7 + 1;
  }
  v12 = 2 * v11;
  if ( v11 > 0x7FFFFFFFFFFFFFFFLL )
    v12 = -1LL;
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v26 = v13;
  try
  {
    *((_WORD *)v13 + v6) = *a3;
    v14 = (unsigned __int64)a1[1];
    v15 = *a1;
    v16 = 0LL;
    if ( a2 == v14 )
    {
      v17 = (v14 - (unsigned __int64)v15 + 1) >> 1;
      if ( (unsigned __int64)v15 > v14 )
        v17 = 0LL;
      if ( v17 )
      {
        v18 = (char *)v13 - v15;
        do
        {
          *(_WORD *)&v15[v18] = *(_WORD *)v15;
          v15 += 2;
          ++v16;
        }
        while ( v16 != v17 );
      }
    }
    else
    {
      v19 = 0LL;
      v20 = (a2 - (unsigned __int64)v15 + 1) >> 1;
      if ( (unsigned __int64)v15 > a2 )
        v20 = 0LL;
      if ( v20 )
      {
        v21 = (char *)v13 - v15;
        do
        {
          *(_WORD *)&v15[v21] = *(_WORD *)v15;
          v15 += 2;
          ++v19;
        }
        while ( v19 != v20 );
        v14 = (unsigned __int64)a1[1];
      }
      v22 = (_WORD *)v13 + v6 + 1;
      v23 = (v14 - a2 + 1) >> 1;
      if ( a2 > v14 )
        v23 = 0LL;
      if ( v23 )
      {
        v24 = a2 - (_QWORD)v22;
        do
        {
          *v22 = *(_WORD *)((char *)v22 + v24);
          ++v22;
          ++v16;
        }
        while ( v16 != v23 );
      }
    }
    std::vector<wchar_t>::_Change_array((__int64)a1, (__int64)v13, v8, v11);
    result = (__int64)&(*a1)[2 * v6];
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v26, 2 * v11);
    throw;
  }
  return result;
}
