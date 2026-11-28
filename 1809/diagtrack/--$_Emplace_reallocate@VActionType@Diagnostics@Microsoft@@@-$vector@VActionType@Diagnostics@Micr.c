/*
 * XREFs of ??$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@@?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVActionType@Diagnostics@Microsoft@@QEAV234@$$QEAV234@@Z @ 0x180140D8C
 * Callers:
 *     ?RunPreEscalationChecks@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N@Z @ 0x180148CCC (-RunPreEscalationChecks@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@_WU-$c.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXQEA_W_K1@Z @ 0x1800BAE24 (-_Change_array@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXQEA_W_K1@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ActionType>::_Emplace_reallocate<Microsoft::Diagnostics::ActionType>(
        unsigned __int64 *a1,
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
  __int64 v14; // r10
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  __int64 v17; // rcx
  _WORD *v18; // r9
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // rdx
  _WORD *v21; // r8
  __int64 v22; // r11
  unsigned __int64 v23; // r9
  unsigned __int64 v24; // rdx
  _WORD *v25; // rdx
  unsigned __int64 v26; // r9
  unsigned __int64 v27; // rsi
  __int64 result; // rax
  void *v29; // [rsp+68h] [rbp+10h]

  v6 = (__int64)(a2 - *a1) >> 1;
  v7 = (__int64)(a1[1] - *a1) >> 1;
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (__int64)(a1[2] - *a1) >> 1;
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
  v14 = (__int64)v13;
  v29 = v13;
  try
  {
    *((_WORD *)v13 + v6) = *a3;
    v15 = a1[1];
    v16 = *a1;
    v17 = 0LL;
    if ( a2 == v15 )
    {
      v18 = (_WORD *)v14;
      v19 = (v15 - v16 + 1) >> 1;
      if ( v16 > v15 )
        v19 = 0LL;
      if ( v19 )
      {
        v20 = v16 - v14;
        do
        {
          *v18 = *(_WORD *)((char *)v18 + v20);
          ++v18;
          ++v17;
        }
        while ( v17 != v19 );
      }
    }
    else
    {
      v21 = (_WORD *)v14;
      v22 = 0LL;
      v23 = (a2 - v16 + 1) >> 1;
      if ( v16 > a2 )
        v23 = 0LL;
      if ( v23 )
      {
        v24 = v16 - v14;
        do
        {
          *v21 = *(_WORD *)((char *)v21 + v24);
          ++v21;
          ++v22;
        }
        while ( v22 != v23 );
        v15 = a1[1];
      }
      v25 = (_WORD *)(v14 + 2 * (v6 + 1));
      v26 = (v15 - a2 + 1) >> 1;
      if ( a2 > v15 )
        v26 = 0LL;
      if ( v26 )
      {
        v27 = a2 - (_QWORD)v25;
        do
        {
          *v25 = *(_WORD *)((char *)v25 + v27);
          ++v25;
          ++v17;
        }
        while ( v17 != v26 );
      }
    }
    std::vector<wchar_t>::_Change_array((__int64)a1, v14, v8, v11);
    result = *a1 + 2 * v6;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v29, (const struct std::nothrow_t *)(2 * v11));
    throw;
  }
  return result;
}
