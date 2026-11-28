/*
 * XREFs of ??0?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18009490C
 * Callers:
 *     ?top@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBA?AV123@XZ @ 0x1800AD5C4 (-top@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800485C4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Buy@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAA_N_K@Z @ 0x1800A8B18 (-_Buy@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$bas.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::vector<std::string>::vector<std::string>(_QWORD *a1, __int64 *a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // r14
  __int64 v6; // rsi

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( (unsigned __int8)std::vector<std::string>::_Buy(a1, (a2[1] - *a2) >> 5) )
  {
    v4 = (_QWORD *)*a1;
    v5 = a2[1];
    v6 = *a2;
    while ( v6 != v5 )
    {
      try
      {
        std::string::string(v4, v6);
        v4 += 4;
        v6 += 32LL;
      }
      catch ( ... )
      {
        std::vector<std::string>::_Tidy(a1);
        throw;
      }
    }
    a1[1] = v4;
  }
  return a1;
}
