/*
 * XREFs of std::vector_wchar_t_std::allocator_wchar_t___::_Resize__lambda_00eee1204e9e38e59af6015522ac0aad___ @ 0x1800A6760
 * Callers:
 *     ?SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@K@Z @ 0x1800B9054 (-SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@_WV?$allocator@_W@std@@@std@@AEBA_K_K@Z @ 0x1800BAC94 (-_Calculate_growth@-$vector@_WV-$allocator@_W@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXQEA_W_K1@Z @ 0x1800BAE24 (-_Change_array@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXQEA_W_K1@Z.c)
 */

unsigned __int64 __fastcall std::vector_wchar_t_std::allocator_wchar_t___::_Resize__lambda_00eee1204e9e38e59af6015522ac0aad___(
        __int64 a1,
        unsigned __int64 a2)
{
  _BYTE *v4; // r14
  _BYTE *v5; // rcx
  unsigned __int64 v6; // rdi
  unsigned __int64 result; // rax
  unsigned __int64 v8; // r15
  size_t v9; // rcx
  unsigned __int64 v10; // r9
  _QWORD *v11; // rax
  void *v12; // r14
  size_t v13; // rbx
  void *v14; // [rsp+50h] [rbp+8h]

  v4 = *(_BYTE **)(a1 + 8);
  v5 = *(_BYTE **)a1;
  v6 = (v4 - v5) >> 1;
  result = (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v5) >> 1;
  if ( a2 <= result )
  {
    if ( a2 <= v6 )
    {
      if ( a2 == v6 )
        return result;
      result = (unsigned __int64)&v5[2 * a2];
    }
    else
    {
      v13 = 2 * (a2 - v6);
      memset_0(v4, 0, v13);
      result = (unsigned __int64)&v4[v13];
    }
    *(_QWORD *)(a1 + 8) = result;
  }
  else
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v8 = std::vector<wchar_t>::_Calculate_growth(a1);
    v9 = 2 * v8;
    if ( v8 > v10 )
      v9 = -1LL;
    v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(v9);
    v12 = v11;
    v14 = v11;
    try
    {
      memset_0((char *)v11 + 2 * v6, 0, 2 * (a2 - v6));
      memmove_0(v12, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
      result = std::vector<wchar_t>::_Change_array(a1, v12, a2, v8, -2LL);
    }
    catch ( ... )
    {
      std::_Deallocate<16,0>(v14, (const struct std::nothrow_t *)(2 * v8));
      throw;
    }
  }
  return result;
}
