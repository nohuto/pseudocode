/*
 * XREFs of ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1801F5934
 * Callers:
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1801F6410 (--$MatchingTypeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$CompactBinaryReader@VInputBuffe.c)
 * Callees:
 *     ??$Read@H@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z @ 0x18010361C (--$Read@H@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z.c)
 *     ?resize@?$vector@HV?$allocator@H@std@@@std@@QEAAX_KAEBH@Z @ 0x180204688 (-resize@-$vector@HV-$allocator@H@std@@@std@@QEAAX_KAEBH@Z.c)
 */

__int64 __fastcall bond::DeserializeElements<std::vector<int>,bond::value<int,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        _QWORD *a1,
        __int64 a2,
        unsigned int a3)
{
  __int64 result; // rax
  _DWORD *v6; // rdi
  _DWORD *v7; // rbp
  _DWORD *v8; // rbx
  bond::InputBuffer *v9; // rcx
  _DWORD *v10; // rdx
  int v11; // [rsp+40h] [rbp+18h] BYREF

  v11 = 0;
  result = std::vector<int>::resize(a1, a3, &v11);
  v6 = (_DWORD *)*a1;
  v7 = (_DWORD *)a1[1];
  v8 = (_DWORD *)*a1;
  while ( v8 != v7 )
  {
    v9 = *(bond::InputBuffer **)a2;
    v10 = v6++;
    *(_BYTE *)(a2 + 8) = 0;
    v8 = v6;
    result = bond::CompactBinaryReader<bond::InputBuffer>::Read<int>(v9, v10);
  }
  return result;
}
