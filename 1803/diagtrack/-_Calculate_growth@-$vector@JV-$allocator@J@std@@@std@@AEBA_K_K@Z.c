/*
 * XREFs of ?_Calculate_growth@?$vector@JV?$allocator@J@std@@@std@@AEBA_K_K@Z @ 0x180049AD0
 * Callers:
 *     ??$_Assign_range@PEAI@?$vector@IV?$allocator@I@std@@@std@@AEAAXPEAI0Uforward_iterator_tag@1@@Z @ 0x18012D460 (--$_Assign_range@PEAI@-$vector@IV-$allocator@I@std@@@std@@AEAAXPEAI0Uforward_iterator_tag@1@@Z.c)
 *     std::vector_unsigned_int_std::allocator_unsigned_int___::_Resize__lambda_f5f77627601f5a8a55cdb6434a10ac65___ @ 0x18012E8CC (std--vector_unsigned_int_std--allocator_unsigned_int___--_Resize__lambda_f5f77627601f5a8a55cdb64.c)
 *     ??$emplace_back@J@?$vector@JV?$allocator@J@std@@@std@@QEAAAEAJ$$QEAJ@Z @ 0x1801A9C58 (--$emplace_back@J@-$vector@JV-$allocator@J@std@@@std@@QEAAAEAJ$$QEAJ@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<long>::_Calculate_growth(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rcx
  unsigned __int64 result; // rax

  v2 = (__int64)(a1[2] - *a1) >> 2;
  v3 = v2 >> 1;
  if ( v2 > 0x3FFFFFFFFFFFFFFFLL - (v2 >> 1) )
    return a2;
  result = v3 + v2;
  if ( v3 + v2 < a2 )
    return a2;
  return result;
}
