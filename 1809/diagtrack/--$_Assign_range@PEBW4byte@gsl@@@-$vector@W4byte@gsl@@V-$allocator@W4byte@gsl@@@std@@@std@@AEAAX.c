/*
 * XREFs of ??$_Assign_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXPEBW4byte@gsl@@0Uforward_iterator_tag@1@@Z @ 0x1800560B0
 * Callers:
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAAJVTriggerLatency@23@AEAUReadResult@23@@Z @ 0x18005B3BC (-Read@SqliteTable@Diagnostics@Microsoft@@QEAAJVTriggerLatency@23@AEAUReadResult@23@@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 *     ?_Buy@?$vector@EV?$allocator@E@std@@@std@@AEAA_N_K@Z @ 0x18004F994 (-_Buy@-$vector@EV-$allocator@E@std@@@std@@AEAA_N_K@Z.c)
 *     ?_Calculate_growth@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z @ 0x18005C32C (-_Calculate_growth@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z.c)
 */

char *__fastcall std::vector<enum gsl::byte>::_Assign_range<enum gsl::byte const *>(void **a1, char *a2, __int64 a3)
{
  char *v3; // rbx
  size_t v4; // rdi
  size_t v5; // r14
  const struct std::nothrow_t *v9; // r9
  size_t v10; // r14
  char *v11; // rbx
  char *result; // rax
  void *v13; // rcx
  char *v14; // rbx
  size_t v15; // r15

  v3 = (char *)*a1;
  v4 = a3 - (_QWORD)a2;
  v5 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  if ( a3 - (__int64)a2 <= (unsigned __int64)((_BYTE *)a1[2] - (_BYTE *)*a1) )
  {
    v13 = *a1;
    if ( v4 <= v5 )
    {
      memmove_0(v13, a2, v4);
      result = &v3[v4];
    }
    else
    {
      memmove_0(v13, a2, v5);
      v14 = (char *)a1[1];
      v15 = a3 - (_QWORD)&a2[v5];
      memmove_0(v14, &a2[v5], v15);
      result = &v14[v15];
    }
  }
  else
  {
    if ( v4 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v10 = std::vector<enum gsl::byte>::_Calculate_growth(a1, v4);
    if ( v3 )
      std::_Deallocate<16,0>(v3, v9);
    std::vector<unsigned char>::_Buy(a1, v10);
    v11 = (char *)*a1;
    memmove_0(*a1, a2, v4);
    result = &v11[v4];
  }
  a1[1] = result;
  return result;
}
