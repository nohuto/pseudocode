/*
 * XREFs of ?erase@?$vector@GV?$allocator@G@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@2@0@Z @ 0x180168E84
 * Callers:
 *     ?resize@?$vector@GV?$allocator@G@std@@@std@@QEAAX_K@Z @ 0x18016960C (-resize@-$vector@GV-$allocator@G@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     memmove_0 @ 0x180019256 (memmove_0.c)
 */

char **__fastcall std::vector<unsigned short>::erase(_QWORD *a1, char **a2, char *a3, char *a4)
{
  size_t v7; // rdi
  char **result; // rax

  if ( a3 == (char *)*a1 && a4 == (char *)a1[1] )
  {
    a1[1] = *a1;
  }
  else if ( a3 != a4 )
  {
    v7 = 2 * ((__int64)(a1[1] - (_QWORD)a4) >> 1);
    memmove_0(a3, a4, v7);
    a1[1] = &a3[v7];
  }
  result = a2;
  *a2 = a3;
  return result;
}
