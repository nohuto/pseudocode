/*
 * XREFs of std::vector_unsigned_short_std::allocator_unsigned_short___::_Resize__lambda_5d91c21a7dab2480088f44d5291e9dfa___ @ 0x18008C510
 * Callers:
 *     ?SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@K@Z @ 0x18009BFCC (-SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV-$vector@V-$basic_stri.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?_Calculate_growth@?$vector@GV?$allocator@G@std@@@std@@AEBA_K_K@Z @ 0x18009D758 (-_Calculate_growth@-$vector@GV-$allocator@G@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@GV?$allocator@G@std@@@std@@AEAAXQEAG_K1@Z @ 0x18010E3D0 (-_Change_array@-$vector@GV-$allocator@G@std@@@std@@AEAAXQEAG_K1@Z.c)
 */

unsigned __int64 __fastcall std::vector_unsigned_short_std::allocator_unsigned_short___::_Resize__lambda_5d91c21a7dab2480088f44d5291e9dfa___(
        __int64 a1,
        unsigned __int64 a2)
{
  _BYTE *v4; // r14
  _BYTE *v5; // rcx
  unsigned __int64 v6; // rdi
  unsigned __int64 result; // rax
  unsigned __int64 v8; // r15
  char *v9; // r14
  size_t v10; // rbx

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
      v10 = 2 * (a2 - v6);
      memset_0(v4, 0, v10);
      result = (unsigned __int64)&v4[v10];
    }
    *(_QWORD *)(a1 + 8) = result;
  }
  else
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v8 = std::vector<unsigned short>::_Calculate_growth(a1);
    v9 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v8, 2uLL);
    try
    {
      memset_0(&v9[2 * v6], 0, 2 * (a2 - v6));
      memmove(v9, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    }
    catch ( ... )
    {
      std::_Deallocate(v9, v8, 2uLL);
      throw;
    }
    return std::vector<unsigned short>::_Change_array(a1, v9, a2, v8, -2LL);
  }
  return result;
}
