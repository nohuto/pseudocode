/*
 * XREFs of ??$_Assign_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXPEBW4byte@gsl@@0Uforward_iterator_tag@1@@Z @ 0x18022FDA8
 * Callers:
 *     ??$assign@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@X@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAXV?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@0@Z @ 0x180230FC0 (--$assign@V-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@details@gsl@@X@-$vector@W4byte.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Ucopy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z @ 0x180046690 (--$_Ucopy@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z.c)
 *     ?_Buy@?$vector@EV?$allocator@E@std@@@std@@AEAA_N_K@Z @ 0x180054494 (-_Buy@-$vector@EV-$allocator@E@std@@@std@@AEAA_N_K@Z.c)
 *     ??$_Move_unchecked@PEAU_GUID@@PEAU1@@std@@YAPEAU_GUID@@PEAU1@00@Z @ 0x18005D448 (--$_Move_unchecked@PEAU_GUID@@PEAU1@@std@@YAPEAU_GUID@@PEAU1@00@Z.c)
 *     ?_Calculate_growth@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z @ 0x180064604 (-_Calculate_growth@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z.c)
 */

char *__fastcall std::vector<enum gsl::byte>::_Assign_range<enum gsl::byte const *>(void **a1, char *a2, __int64 a3)
{
  char *v3; // rsi
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rax
  size_t v9; // rbx
  unsigned __int64 v10; // r9
  __int64 v11; // rcx
  void *v12; // r9
  char *v13; // rdx
  char *result; // rax
  void *v15; // r8
  char *v16; // rbx

  v3 = (char *)*a1;
  v4 = a3 - (_QWORD)a2;
  v5 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  if ( a3 - (__int64)a2 <= (unsigned __int64)((_BYTE *)a1[2] - (_BYTE *)*a1) )
  {
    v15 = *a1;
    if ( v4 <= v5 )
    {
      std::_Move_unchecked<_GUID *,_GUID *>(a2, a3, v15);
      result = &v3[v4];
      goto LABEL_11;
    }
    v16 = &a2[v5];
    std::_Move_unchecked<_GUID *,_GUID *>(a2, (__int64)&a2[v5], v15);
    v12 = a1[1];
    v13 = v16;
  }
  else
  {
    if ( v4 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v9 = std::vector<enum gsl::byte>::_Calculate_growth(a1, a3 - (_QWORD)a2);
    if ( v3 )
      std::_Deallocate<16,0>(v3, v10);
    std::vector<unsigned char>::_Buy(a1, v9);
    v12 = *a1;
    v13 = a2;
  }
  result = std::vector<unsigned char>::_Ucopy<unsigned char const *>(v11, v13, a3, v12);
LABEL_11:
  a1[1] = result;
  return result;
}
