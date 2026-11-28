/*
 * XREFs of ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x18026B50C
 * Callers:
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x18026BA08 (--$MatchingTypeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$CompactBinaryReader@VInputBuffe.c)
 * Callees:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x18026CA64 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ?_Insert_n@?$vector@HV?$allocator@H@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@_KAEBH@Z @ 0x1802794E8 (-_Insert_n@-$vector@HV-$allocator@H@std@@@std@@IEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simp.c)
 *     ?erase@?$vector@IV?$allocator@_N@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@0@Z @ 0x18027BC08 (-erase@-$vector@IV-$allocator@_N@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_.c)
 */

unsigned __int64 __fastcall bond::DeserializeElements<std::vector<int>,bond::value<int,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        _QWORD *a1,
        __int64 a2,
        unsigned int a3)
{
  _DWORD *v4; // rcx
  unsigned __int64 result; // rax
  _DWORD *v7; // rdi
  _DWORD *v8; // rbp
  _DWORD *v9; // rsi
  bond::InputBuffer *v10; // rcx
  _DWORD *v11; // rbx
  char v12; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v13; // [rsp+60h] [rbp+18h] BYREF

  v13 = 0;
  v4 = (_DWORD *)*a1;
  result = (__int64)(a1[1] - (_QWORD)v4) >> 2;
  if ( result <= a3 )
  {
    if ( result < a3 )
      result = std::vector<int>::_Insert_n(a1, &v12, a1[1], a3 - result, &v13);
  }
  else
  {
    result = std::vector<unsigned int>::erase(a1, &v12, &v4[a3], a1[1]);
  }
  v7 = (_DWORD *)*a1;
  v8 = (_DWORD *)a1[1];
  v9 = (_DWORD *)*a1;
  while ( v9 != v8 )
  {
    v10 = *(bond::InputBuffer **)a2;
    v11 = v7;
    *(_BYTE *)(a2 + 8) = 0;
    v9 = ++v7;
    bond::InputBuffer::ReadVariableUnsigned<unsigned int>(v10);
    result = -(v13 & 1);
    *v11 = result ^ (v13 >> 1);
  }
  return result;
}
