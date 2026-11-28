/*
 * XREFs of ??$_Assign_range@PEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXPEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@0Uforward_iterator_tag@1@@Z @ 0x180089908
 * Callers:
 *     ?top@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBA?AV123@XZ @ 0x1800A1BC0 (-top@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180041274 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??_G?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAPEAXI@Z @ 0x1800631A4 (--_G-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAPEAXI@Z.c)
 *     ??$_Uninitialized_copy_al_unchecked@PEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAV12@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@YAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@PEBV10@0PEAV10@AEAV?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18008CB6C (--$_Uninitialized_copy_al_unchecked@PEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ?_Buy@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAA_N_K@Z @ 0x18009D538 (-_Buy@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$bas.c)
 *     ?_Calculate_growth@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEBA_K_K@Z @ 0x18009D78C (-_Calculate_growth@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$all.c)
 */

void __fastcall std::vector<std::string>::_Assign_range<std::string const *>(__int64 a1, size_t *a2, size_t *a3)
{
  char *v3; // rbx
  char *v4; // r15
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // r13
  size_t *v9; // rsi
  __int64 v11; // rdi
  char *v12; // r8
  size_t *v13; // rcx
  size_t *v14; // rbp
  char *v15; // rdi
  __int64 i; // rbx

  v3 = *(char **)a1;
  v4 = *(char **)(a1 + 8);
  v5 = ((char *)a3 - (char *)a2) >> 5;
  v6 = (__int64)&v4[-*(_QWORD *)a1] >> 5;
  v7 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 5;
  v9 = a2;
  if ( v5 > v7 )
  {
    if ( v5 > 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v11 = std::vector<std::string>::_Calculate_growth(a1, v5);
    if ( v3 )
    {
      if ( v3 != v4 )
      {
        do
        {
          std::string::`scalar deleting destructor'((__int64)v3);
          v3 += 32;
        }
        while ( v3 != v4 );
        v3 = *(char **)a1;
      }
      std::_Deallocate(v3, v7, 0x20uLL);
    }
    std::vector<std::string>::_Buy(a1, v11);
    v12 = *(char **)a1;
    v13 = v9;
LABEL_15:
    *(_QWORD *)(a1 + 8) = std::_Uninitialized_copy_al_unchecked<std::string const *,std::string *,std::allocator<std::string>>(
                            v13,
                            a3,
                            v12);
    return;
  }
  if ( v5 > v6 )
  {
    v14 = &a2[4 * v6];
    if ( a2 != v14 )
    {
      do
      {
        std::string::operator=((void **)v3, v9);
        v3 += 32;
        v9 += 4;
      }
      while ( v9 != v14 );
      v4 = *(char **)(a1 + 8);
    }
    v12 = v4;
    v13 = v14;
    goto LABEL_15;
  }
  v15 = &v3[32 * v5];
  if ( a2 != a3 )
  {
    do
    {
      std::string::operator=((void **)v3, v9);
      v3 += 32;
      v9 += 4;
    }
    while ( v9 != a3 );
    v4 = *(char **)(a1 + 8);
  }
  for ( i = (__int64)v15; (char *)i != v4; i += 32LL )
    std::string::`scalar deleting destructor'(i);
  *(_QWORD *)(a1 + 8) = v15;
}
