/*
 * XREFs of ??$_Assign_range@PEAI@?$vector@IV?$allocator@I@std@@@std@@AEAAXPEAI0Uforward_iterator_tag@1@@Z @ 0x18017A424
 * Callers:
 *     ??4?$vector@_NV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18017D360 (--4-$vector@_NV-$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Ucopy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z @ 0x180046690 (--$_Ucopy@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z.c)
 *     ??$_Move_unchecked@PEAU_GUID@@PEAU1@@std@@YAPEAU_GUID@@PEAU1@00@Z @ 0x18005D448 (--$_Move_unchecked@PEAU_GUID@@PEAU1@@std@@YAPEAU_GUID@@PEAU1@00@Z.c)
 *     ?_Calculate_growth@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEBA_K_K@Z @ 0x1800DCD44 (-_Calculate_growth@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Buy@?$vector@KV?$allocator@K@std@@@std@@AEAA_N_K@Z @ 0x18015F348 (-_Buy@-$vector@KV-$allocator@K@std@@@std@@AEAA_N_K@Z.c)
 */

char *__fastcall std::vector<unsigned int>::_Assign_range<unsigned int *>(void **a1, const void *a2, __int64 a3)
{
  char *v3; // rsi
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rax
  unsigned __int64 v9; // rbx
  __int64 v10; // r9
  __int64 v11; // rcx
  void *v12; // r9
  void *v13; // rdx
  char *result; // rax
  void *v15; // r8
  __int64 v16; // rbx

  v3 = (char *)*a1;
  v4 = (a3 - (__int64)a2) >> 2;
  v5 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2;
  if ( v4 <= ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 2 )
  {
    v15 = *a1;
    if ( v4 <= v5 )
    {
      std::_Move_unchecked<_GUID *,_GUID *>(a2, a3, v15);
      result = &v3[4 * v4];
      goto LABEL_11;
    }
    v16 = (__int64)a2 + 4 * v5;
    std::_Move_unchecked<_GUID *,_GUID *>(a2, v16, v15);
    v12 = a1[1];
    v13 = (void *)v16;
  }
  else
  {
    if ( v4 > 0x3FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v9 = std::vector<enum _TDH_IN_TYPE>::_Calculate_growth(a1, (a3 - (__int64)a2) >> 2);
    if ( v3 )
      std::_Deallocate<16,0>(v3, 4 * v10);
    std::vector<unsigned long>::_Buy(a1, v9);
    v12 = *a1;
    v13 = (void *)a2;
  }
  result = std::vector<unsigned char>::_Ucopy<unsigned char const *>(v11, v13, a3, v12);
LABEL_11:
  a1[1] = result;
  return result;
}
