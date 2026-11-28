/*
 * XREFs of ??$_Emplace_reallocate@AEB_W@?$vector@_WV?$allocator@_W@std@@@std@@QEAAPEA_WQEA_WAEB_W@Z @ 0x180258F9C
 * Callers:
 *     ??$_Copy_unchecked1@PEB_WV?$back_insert_iterator@V?$vector@_WV?$allocator@_W@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@_WV?$allocator@_W@std@@@std@@@0@PEB_W0V10@U_General_ptr_iterator_tag@0@@Z @ 0x180258F28 (--$_Copy_unchecked1@PEB_WV-$back_insert_iterator@V-$vector@_WV-$allocator@_W@std@@@std@@@std@@@s.c)
 *     ?AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@_WV?$allocator@_W@std@@@std@@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@6@1@Z @ 0x1802590C4 (-AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@_WV-$allocator@.c)
 * Callees:
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@_WV?$allocator@_W@std@@@std@@AEBA_K_K@Z @ 0x1800BAC94 (-_Calculate_growth@-$vector@_WV-$allocator@_W@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXQEA_W_K1@Z @ 0x1800BAE24 (-_Change_array@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXQEA_W_K1@Z.c)
 */

__int64 __fastcall std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>(const void **a1, _BYTE *a2, _WORD *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // r12
  unsigned __int64 v9; // r15
  size_t v10; // rcx
  unsigned __int64 v11; // r9
  _QWORD *v12; // rax
  __int64 v13; // rsi
  _BYTE *v14; // r8
  _BYTE *v15; // rdx
  void *v16; // rcx
  size_t v17; // r8
  __int64 result; // rax
  void *v19; // [rsp+68h] [rbp+10h]

  v6 = (a2 - (_BYTE *)*a1) >> 1;
  v7 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 1;
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = std::vector<wchar_t>::_Calculate_growth(a1, v7 + 1);
  v10 = 2 * v9;
  if ( v9 > v11 )
    v10 = -1LL;
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(v10);
  v13 = (__int64)v12;
  v19 = v12;
  try
  {
    *((_WORD *)v12 + v6) = *a3;
    v14 = a1[1];
    v15 = *a1;
    v16 = v12;
    if ( a2 == v14 )
    {
      v17 = v14 - v15;
    }
    else
    {
      memmove_0(v12, v15, a2 - (_BYTE *)*a1);
      v16 = (void *)(v13 + 2 * (v6 + 1));
      v17 = (_BYTE *)a1[1] - a2;
      v15 = a2;
    }
    memmove_0(v16, v15, v17);
    std::vector<wchar_t>::_Change_array((__int64)a1, v13, v8, v9);
    result = (__int64)*a1 + 2 * v6;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v19, (const struct std::nothrow_t *)(2 * v9));
    throw;
  }
  return result;
}
