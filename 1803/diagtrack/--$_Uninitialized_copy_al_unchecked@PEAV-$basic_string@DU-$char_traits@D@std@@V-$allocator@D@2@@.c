/*
 * XREFs of ??$_Uninitialized_copy_al_unchecked@PEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAV12@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@YAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@PEAV10@00AEAV?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18008CAD4
 * Callers:
 *     ??0?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18008DF3C (--0-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$basic_.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800514F8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Uninitialized_copy_al_unchecked<std::string *,std::string *,std::allocator<std::string>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // rbx
  __int64 v7; // [rsp+60h] [rbp+18h]

  v7 = a3;
  v3 = (_QWORD *)a3;
  try
  {
    while ( a1 != a2 )
    {
      std::string::string(v3, a1);
      v3 += 4;
      v7 = (__int64)v3;
      a1 += 32LL;
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::string>>(a3, v7);
    throw;
  }
  return v3;
}
