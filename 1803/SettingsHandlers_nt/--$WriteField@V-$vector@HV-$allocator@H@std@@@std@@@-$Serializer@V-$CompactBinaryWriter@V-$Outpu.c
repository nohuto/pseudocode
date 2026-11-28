/*
 * XREFs of ??$WriteField@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@AEBAXGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801F87D4
 * Callers:
 *     ??$Field@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801F6378 (--$Field@V-$vector@HV-$allocator@H@std@@@std@@@-$Serializer@V-$CompactBinaryWriter@V-$OutputMemo.c)
 * Callees:
 *     ??$WriteVariableUnsigned@I@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXI@Z @ 0x180103C94 (--$WriteVariableUnsigned@I@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXI@Z.c)
 *     ?WriteFieldBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z @ 0x180108750 (-WriteFieldBegin@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond@@Q.c)
 *     ?WriteContainerBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXIW4BondDataType@3_bond_enumerators@2@@Z @ 0x180201954 (-WriteContainerBegin@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std_ea_180201954.c)
 */

__int64 __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::WriteField<std::vector<int>>(
        __int64 **a1,
        unsigned __int16 a2,
        __int64 a3,
        int **a4)
{
  __int64 result; // rax
  int *v7; // rdi
  int *v8; // rbp
  int *v9; // rbx
  int v10; // eax

  bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteFieldBegin(*a1, 11, a2);
  result = bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteContainerBegin(
             *a1,
             a4[1] - *a4,
             16LL);
  v7 = *a4;
  v8 = a4[1];
  v9 = *a4;
  while ( v9 != v8 )
  {
    v10 = *v7++;
    v9 = v7;
    result = bond::OutputMemoryStream<std::allocator<char>>::WriteVariableUnsigned<unsigned int>(
               **a1,
               (2 * v10) ^ (unsigned int)((unsigned __int64)v10 >> 31));
  }
  return result;
}
