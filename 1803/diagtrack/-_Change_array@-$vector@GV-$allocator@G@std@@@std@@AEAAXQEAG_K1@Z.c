/*
 * XREFs of ?_Change_array@?$vector@GV?$allocator@G@std@@@std@@AEAAXQEAG_K1@Z @ 0x18010E3D0
 * Callers:
 *     std::vector_unsigned_short_std::allocator_unsigned_short___::_Resize__lambda_5d91c21a7dab2480088f44d5291e9dfa___ @ 0x18008C510 (std--vector_unsigned_short_std--allocator_unsigned_short___--_Resize__lambda_5d91c21a7dab2480088.c)
 *     ??$emplace_back@VActionType@Diagnostics@Microsoft@@@?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAVActionType@Diagnostics@Microsoft@@$$QEAV234@@Z @ 0x1801098D4 (--$emplace_back@VActionType@Diagnostics@Microsoft@@@-$vector@VActionType@Diagnostics@Microsoft@@.c)
 *     ??$emplace_back@G@?$vector@GV?$allocator@G@std@@@std@@QEAAAEAG$$QEAG@Z @ 0x1801EE760 (--$emplace_back@G@-$vector@GV-$allocator@G@std@@@std@@QEAAAEAG$$QEAG@Z.c)
 *     ?_Reallocate_exactly@?$vector@GV?$allocator@G@std@@@std@@AEAAX_K@Z @ 0x1801EEE84 (-_Reallocate_exactly@-$vector@GV-$allocator@G@std@@@std@@AEAAX_K@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

__int64 __fastcall std::vector<unsigned short>::_Change_array(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v6; // rcx
  __int64 result; // rax

  v6 = *(char **)a1;
  if ( v6 )
    std::_Deallocate(v6, (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v6) >> 1, 2uLL);
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 2 * a3;
  result = a2 + 2 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
