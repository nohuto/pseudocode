/*
 * XREFs of ??$_Assign_range@PEAI@?$vector@IV?$allocator@I@std@@@std@@AEAAXPEAI0Uforward_iterator_tag@1@@Z @ 0x180173D8C
 * Callers:
 *     ??4?$vector@_NV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180176D28 (--4-$vector@_NV-$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 *     ?_Calculate_growth@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEBA_K_K@Z @ 0x18005C2F4 (-_Calculate_growth@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Buy@?$vector@KV?$allocator@K@std@@@std@@AEAA_N_K@Z @ 0x18015D9D8 (-_Buy@-$vector@KV-$allocator@K@std@@@std@@AEAA_N_K@Z.c)
 */

char *__fastcall std::vector<unsigned int>::_Assign_range<unsigned int *>(void **a1, char *a2, __int64 a3)
{
  char *v3; // rsi
  size_t v4; // r14
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rbx
  unsigned __int64 v10; // rbx
  __int64 v11; // r9
  char *v12; // rbx
  char *result; // rax
  void *v14; // rcx
  __int64 v15; // rbx
  char *v16; // rdx
  char *v17; // rbx
  size_t v18; // r15

  v3 = (char *)*a1;
  v4 = a3 - (_QWORD)a2;
  v5 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2;
  v6 = (a3 - (__int64)a2) >> 2;
  if ( v6 <= ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 2 )
  {
    v14 = *a1;
    if ( v6 <= v5 )
    {
      memmove_0(v14, a2, a3 - (_QWORD)a2);
      result = &v3[4 * v6];
    }
    else
    {
      v15 = 4 * v5;
      memmove_0(v14, a2, 4 * v5);
      v16 = &a2[v15];
      v17 = (char *)a1[1];
      v18 = a3 - (_QWORD)v16;
      memmove_0(v17, v16, v18);
      result = &v17[v18];
    }
  }
  else
  {
    if ( v6 > 0x3FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v10 = std::vector<enum _TDH_IN_TYPE>::_Calculate_growth(a1, (a3 - (__int64)a2) >> 2);
    if ( v3 )
      std::_Deallocate<16,0>(v3, (const struct std::nothrow_t *)(4 * v11));
    std::vector<unsigned long>::_Buy(a1, v10);
    v12 = (char *)*a1;
    memmove_0(*a1, a2, v4);
    result = &v12[v4];
  }
  a1[1] = result;
  return result;
}
