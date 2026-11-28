/*
 * XREFs of ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x180252910
 * Callers:
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x180252FCC (--$MatchingTypeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$CompactBinaryReader@VInputBuffe.c)
 * Callees:
 *     ??$Deserialize@H@?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1802525CC (--$Deserialize@H@-$value@CAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@.c)
 *     ?_Insert_n@?$vector@HV?$allocator@H@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@_KAEBH@Z @ 0x180260F6C (-_Insert_n@-$vector@HV-$allocator@H@std@@@std@@IEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simp.c)
 *     ?erase@?$vector@HV?$allocator@H@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@0@Z @ 0x180263900 (-erase@-$vector@HV-$allocator@H@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 */

unsigned __int64 __fastcall bond::DeserializeElements<std::vector<int>,bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        _QWORD *a1,
        __int64 *a2,
        unsigned int a3)
{
  _DWORD *v4; // rcx
  unsigned __int64 result; // rax
  _DWORD *v7; // rdi
  _DWORD *i; // rbx
  char v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0;
  v4 = (_DWORD *)*a1;
  result = (__int64)(a1[1] - (_QWORD)v4) >> 2;
  if ( a3 >= result )
  {
    if ( a3 > result )
      result = std::vector<int>::_Insert_n(a1, &v9, a1[1], a3 - result, &v10);
  }
  else
  {
    result = std::vector<int>::erase(a1, &v9, &v4[a3], a1[1]);
  }
  v7 = (_DWORD *)a1[1];
  for ( i = (_DWORD *)*a1; i != v7; ++i )
    result = bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>::Deserialize<int>(a2, i);
  return result;
}
