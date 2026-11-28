/*
 * XREFs of ??$_Assign_range@PEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXPEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@0Uforward_iterator_tag@1@@Z @ 0x1800A2ADC
 * Callers:
 *     ?top@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBA?AV123@XZ @ 0x1800BF944 (-top@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEBA_K_K@Z @ 0x180044FD4 (-_Calculate_growth@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirecti.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180052754 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800648F0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??_G?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAPEAXI@Z @ 0x180078EAC (--_G-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAPEAXI@Z.c)
 *     ?_Buy@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAA_N_K@Z @ 0x1800BAA68 (-_Buy@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$bas.c)
 */

// Hidden C++ exception states: #wind=2
_UNKNOWN **__fastcall std::vector<std::string>::_Assign_range<std::string const *>(void ***a1, size_t *a2, size_t *a3)
{
  _UNKNOWN **result; // rax
  size_t *v5; // rbx
  unsigned __int64 v7; // r15
  void **v8; // rsi
  void **v9; // rdi
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // rbp
  void **v13; // rdi
  __int64 v14; // rbp
  void **v15; // r15
  __int64 i; // rbx
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  result = &retaddr;
  v5 = a2;
  v7 = ((char *)a3 - (char *)a2) >> 5;
  v8 = a1[1];
  v9 = *a1;
  v10 = ((char *)v8 - (char *)*a1) >> 5;
  v11 = ((char *)a1[2] - (char *)*a1) >> 5;
  if ( v7 <= v11 )
  {
    if ( v7 <= v10 )
    {
      v15 = &v9[4 * v7];
      if ( a2 != a3 )
      {
        do
        {
          result = (_UNKNOWN **)std::string::operator=(v9, v5);
          v9 += 4;
          v5 += 4;
        }
        while ( v5 != a3 );
        v8 = a1[1];
      }
      for ( i = (__int64)v15; (void **)i != v8; i += 32LL )
        result = (_UNKNOWN **)std::string::`scalar deleting destructor'(i);
      a1[1] = v15;
    }
    else
    {
      v14 = (__int64)&a2[4 * v10];
      if ( a2 != (size_t *)v14 )
      {
        do
        {
          result = (_UNKNOWN **)std::string::operator=(v9, v5);
          v9 += 4;
          v5 += 4;
        }
        while ( v5 != (size_t *)v14 );
        v8 = a1[1];
      }
      while ( (size_t *)v14 != a3 )
      {
        result = (_UNKNOWN **)std::string::string(v8, v14);
        v8 += 4;
        v14 += 32LL;
      }
      a1[1] = v8;
    }
  }
  else
  {
    if ( v7 > 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v12 = std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Calculate_growth(
            a1,
            ((char *)a3 - (char *)a2) >> 5);
    if ( v9 )
    {
      if ( v9 != v8 )
      {
        do
        {
          std::string::`scalar deleting destructor'((__int64)v9);
          v9 += 4;
        }
        while ( v9 != v8 );
        v9 = *a1;
      }
      std::_Deallocate<16,0>(v9, (const struct std::nothrow_t *)(32 * v11));
    }
    result = (_UNKNOWN **)std::vector<std::string>::_Buy(a1, v12);
    v13 = *a1;
    while ( v5 != a3 )
    {
      result = (_UNKNOWN **)std::string::string(v13, (__int64)v5);
      v13 += 4;
      v5 += 4;
    }
    a1[1] = v13;
  }
  return result;
}
