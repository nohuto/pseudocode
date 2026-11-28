/*
 * XREFs of ?WriteContainerBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXIW4BondDataType@3_bond_enumerators@2@@Z @ 0x1801B3178
 * Callers:
 *     ??$Write@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@AEBAXAEBV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@Z @ 0x1801B2E0C (--$Write@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 *     ??$Field@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801B3490 (--$Field@V-$vector@HV-$allocator@H@std@@@std@@@-$Serializer@V-$CompactBinaryWriter@V-$OutputMemo.c)
 * Callees:
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1800EB5B4 (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 *     ??$WriteVariableUnsigned@I@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXI@Z @ 0x1800EC3A0 (--$WriteVariableUnsigned@I@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXI@Z.c)
 */

_BYTE *__fastcall bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteContainerBegin(
        __int64 a1,
        unsigned int a2,
        char a3)
{
  __int64 v5; // r9
  char v6; // bl
  __int64 v7; // rdx
  _BYTE *result; // rax
  __int64 v9; // r9
  __int64 v10; // rdx
  char v11; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_WORD *)(a1 + 16) == 2 && a2 < 7 )
  {
    v5 = *(_QWORD *)a1;
    v6 = a3 | (32 * (a2 + 1));
    v11 = v6;
    v7 = *(unsigned int *)(v5 + 28);
    if ( v7 + (unsigned __int64)*(unsigned int *)(v5 + 32) + 1 > *(unsigned int *)(v5 + 24) )
    {
      return bond::OutputMemoryStream<std::allocator<char>>::Write(v5, &v11, 1u);
    }
    else
    {
      result = *(_BYTE **)(v5 + 48);
      result[v7] = v6;
      ++*(_DWORD *)(v5 + 28);
    }
  }
  else
  {
    v9 = *(_QWORD *)a1;
    v11 = a3;
    v10 = *(unsigned int *)(v9 + 28);
    if ( v10 + (unsigned __int64)*(unsigned int *)(v9 + 32) + 1 > *(unsigned int *)(v9 + 24) )
    {
      bond::OutputMemoryStream<std::allocator<char>>::Write(v9, &v11, 1u);
    }
    else
    {
      *(_BYTE *)(v10 + *(_QWORD *)(v9 + 48)) = a3;
      ++*(_DWORD *)(v9 + 28);
    }
    return (_BYTE *)bond::OutputMemoryStream<std::allocator<char>>::WriteVariableUnsigned<unsigned int>(
                      *(_QWORD *)a1,
                      a2);
  }
  return result;
}
