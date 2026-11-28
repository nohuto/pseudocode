/*
 * XREFs of ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1800D0A3C
 * Callers:
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x18002C8D8 (--$BasicTypeField@V-$To@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Win.c)
 *     ??$Read@H@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z @ 0x1800D09B8 (--$Read@H@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z.c)
 *     ?ReadContainerBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x1800D3C74 (-ReadContainerBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU-$pair@W4BondDa.c)
 *     ?ReadContainerBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800D3CD4 (-ReadContainerBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3.c)
 *     ?ReadStructBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z @ 0x1800D3DCC (-ReadStructBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800D51A4 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801CADA0 (--$Read@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryReader@VIn.c)
 * Callees:
 *     ?Read@?$VariableUnsignedUnchecked@I$0O@@input_buffer@bond@@SAXAEAPEBDAEAI@Z @ 0x1800D398C (-Read@-$VariableUnsignedUnchecked@I$0O@@input_buffer@bond@@SAXAEAPEBDAEAI@Z.c)
 */

__int64 __fastcall bond::InputBuffer::ReadVariableUnsigned<unsigned int>(bond::InputBuffer *this, int *a2)
{
  __int64 v3; // rcx
  __int64 result; // rax
  char *v5; // r9
  unsigned int v6; // r8d
  int v7; // r10d
  unsigned int v8; // ecx
  char *v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = *((unsigned int *)this + 8);
  if ( *((unsigned int *)this + 6) <= (unsigned __int64)(v3 + 4) )
    return bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned int>(this, a2);
  result = *((_QWORD *)this + 2);
  v5 = (char *)(result + v3 + 1);
  v6 = *(char *)(v3 + result);
  v7 = *(_BYTE *)(v3 + result) & 0x7F;
  *a2 = v7;
  if ( v6 >= 0x80 )
  {
    v8 = *v5++;
    v9 = v5;
    result = v7 | ((unsigned __int8)(v8 & 0x7F) << 7);
    *a2 = result;
    if ( v8 >= 0x80 )
    {
      result = bond::input_buffer::VariableUnsignedUnchecked<unsigned int,14>::Read(&v9);
      LODWORD(v5) = (_DWORD)v9;
    }
  }
  *((_DWORD *)this + 8) = (_DWORD)v5 - *((_DWORD *)this + 4);
  return result;
}
