/*
 * XREFs of ??$_Assign_range@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x1800448C4
 * Callers:
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAAJVTriggerLatency@23@AEAUReadResult@23@@Z @ 0x180048D20 (-Read@SqliteTable@Diagnostics@Microsoft@@QEAAJVTriggerLatency@23@AEAUReadResult@23@@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Buy@?$vector@EV?$allocator@E@std@@@std@@AEAA_N_K@Z @ 0x1800499D0 (-_Buy@-$vector@EV-$allocator@E@std@@@std@@AEAA_N_K@Z.c)
 *     ?_Calculate_growth@?$vector@EV?$allocator@E@std@@@std@@AEBA_K_K@Z @ 0x180049AA0 (-_Calculate_growth@-$vector@EV-$allocator@E@std@@@std@@AEBA_K_K@Z.c)
 *     ??$_Copy_unchecked@PEAU_Grp_t@?$_Tgt_state_t@PEBG@std@@PEAU123@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@PEBG@0@PEAU120@00@Z @ 0x1800CCA38 (--$_Copy_unchecked@PEAU_Grp_t@-$_Tgt_state_t@PEBG@std@@PEAU123@@std@@YAPEAU_Grp_t@-$_Tgt_state_t.c)
 */

char *__fastcall std::vector<unsigned char>::_Assign_range<unsigned char const *>(__int64 a1, char *a2, __int64 a3)
{
  char *v3; // rbx
  size_t v4; // rdi
  size_t v5; // rax
  unsigned __int64 v9; // r9
  __int64 v10; // r14
  char *v11; // rbx
  char *result; // rax
  char *v13; // rdi
  char *v14; // rbx
  size_t v15; // r14

  v3 = *(char **)a1;
  v4 = a3 - (_QWORD)a2;
  v5 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  if ( (unsigned __int64)(a3 - (_QWORD)a2) <= *(_QWORD *)(a1 + 16) - *(_QWORD *)a1 )
  {
    if ( v4 <= v5 )
    {
      std::_Copy_unchecked<std::_Tgt_state_t<unsigned short const *>::_Grp_t *,std::_Tgt_state_t<unsigned short const *>::_Grp_t *>(a2);
      result = &v3[v4];
    }
    else
    {
      v13 = &a2[v5];
      std::_Copy_unchecked<std::_Tgt_state_t<unsigned short const *>::_Grp_t *,std::_Tgt_state_t<unsigned short const *>::_Grp_t *>(a2);
      v14 = *(char **)(a1 + 8);
      v15 = a3 - (_QWORD)v13;
      memmove(v14, v13, v15);
      result = &v14[v15];
    }
  }
  else
  {
    if ( v4 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v10 = std::vector<unsigned char>::_Calculate_growth(a1, v4);
    if ( v3 )
      std::_Deallocate(v3, v9, 1uLL);
    std::vector<unsigned char>::_Buy(a1, v10);
    v11 = *(char **)a1;
    memmove(*(void **)a1, a2, v4);
    result = &v11[v4];
  }
  *(_QWORD *)(a1 + 8) = result;
  return result;
}
