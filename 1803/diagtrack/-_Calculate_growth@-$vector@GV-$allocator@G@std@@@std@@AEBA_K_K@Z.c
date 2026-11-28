/*
 * XREFs of ?_Calculate_growth@?$vector@GV?$allocator@G@std@@@std@@AEBA_K_K@Z @ 0x18009D758
 * Callers:
 *     std::vector_unsigned_short_std::allocator_unsigned_short___::_Resize__lambda_5d91c21a7dab2480088f44d5291e9dfa___ @ 0x18008C510 (std--vector_unsigned_short_std--allocator_unsigned_short___--_Resize__lambda_5d91c21a7dab2480088.c)
 *     ??$emplace_back@G@?$vector@GV?$allocator@G@std@@@std@@QEAAAEAG$$QEAG@Z @ 0x1801EE760 (--$emplace_back@G@-$vector@GV-$allocator@G@std@@@std@@QEAAAEAG$$QEAG@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<unsigned short>::_Calculate_growth(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rcx
  unsigned __int64 result; // rax

  v2 = (__int64)(a1[2] - *a1) >> 1;
  v3 = v2 >> 1;
  if ( v2 > 0x7FFFFFFFFFFFFFFFLL - (v2 >> 1) )
    return a2;
  result = v3 + v2;
  if ( v3 + v2 < a2 )
    return a2;
  return result;
}
