/*
 * XREFs of ??$_Assign_range@PEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXPEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@0Uforward_iterator_tag@1@@Z @ 0x18009A614
 * Callers:
 *     ?top@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBA?AV123@XZ @ 0x1800B4E64 (-top@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEBA_K_K@Z @ 0x180045948 (-_Calculate_growth@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirecti.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004C790 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18005280C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??_G?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAPEAXI@Z @ 0x18006969C (--_G-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAPEAXI@Z.c)
 *     ?_Buy@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAA_N_K@Z @ 0x1800B0368 (-_Buy@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$bas.c)
 */

// Hidden C++ exception states: #wind=2
_UNKNOWN **__fastcall std::vector<std::string>::_Assign_range<std::string const *>(_QWORD *a1, size_t *a2, size_t *a3)
{
  _UNKNOWN **result; // rax
  size_t *v5; // rbx
  unsigned __int64 v7; // r15
  _QWORD *v8; // rdi
  _QWORD *v9; // rsi
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // rbp
  __int64 v13; // rbp
  char *v14; // r15
  __int64 i; // rbx
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  result = &retaddr;
  v5 = a2;
  v7 = ((char *)a3 - (char *)a2) >> 5;
  v8 = (_QWORD *)a1[1];
  v9 = (_QWORD *)*a1;
  v10 = ((__int64)v8 - *a1) >> 5;
  v11 = (__int64)(a1[2] - *a1) >> 5;
  if ( v7 > v11 )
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
        v9 = (_QWORD *)*a1;
      }
      std::_Deallocate<16,0>(v9, 32 * v11);
    }
    result = (_UNKNOWN **)std::vector<std::string>::_Buy(a1, v12);
    v8 = (_QWORD *)*a1;
    while ( v5 != a3 )
    {
      result = (_UNKNOWN **)std::string::string(v8, (__int64)v5);
      v8 += 4;
      v5 += 4;
    }
LABEL_20:
    a1[1] = v8;
    return result;
  }
  if ( v7 > v10 )
  {
    v13 = (__int64)&a2[4 * v10];
    if ( a2 != (size_t *)v13 )
    {
      do
      {
        result = (_UNKNOWN **)std::string::operator=((void **)v9, v5);
        v9 += 4;
        v5 += 4;
      }
      while ( v5 != (size_t *)v13 );
      v8 = (_QWORD *)a1[1];
    }
    while ( (size_t *)v13 != a3 )
    {
      result = (_UNKNOWN **)std::string::string(v8, v13);
      v8 += 4;
      v13 += 32LL;
    }
    goto LABEL_20;
  }
  v14 = (char *)&v9[4 * v7];
  if ( a2 != a3 )
  {
    do
    {
      result = (_UNKNOWN **)std::string::operator=((void **)v9, v5);
      v9 += 4;
      v5 += 4;
    }
    while ( v5 != a3 );
    v8 = (_QWORD *)a1[1];
  }
  for ( i = (__int64)v14; (_QWORD *)i != v8; i += 32LL )
    result = (_UNKNOWN **)std::string::`scalar deleting destructor'(i);
  a1[1] = v14;
  return result;
}
