/*
 * XREFs of ??$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z @ 0x180112964
 * Callers:
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1801177A8 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 * Callees:
 *     ?Read@?$VariableUnsignedUnchecked@_K$0O@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x180116F18 (-Read@-$VariableUnsignedUnchecked@_K$0O@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z.c)
 */

unsigned __int64 __fastcall bond::InputBuffer::ReadVariableUnsigned<unsigned __int64>(
        bond::InputBuffer *this,
        unsigned __int64 *a2)
{
  __int64 v3; // rcx
  unsigned __int64 result; // rax
  char *v5; // r9
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // rcx
  char *v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = *((unsigned int *)this + 8);
  if ( *((unsigned int *)this + 6) <= (unsigned __int64)(v3 + 9) )
    return bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned __int64>(this, a2);
  result = *((_QWORD *)this + 2);
  v5 = (char *)(result + v3 + 1);
  v6 = *(char *)(v3 + result);
  v7 = *(_BYTE *)(v3 + result) & 0x7F;
  *a2 = v7;
  if ( v6 >= 0x80 )
  {
    v8 = *v5++;
    v9 = v5;
    result = v7 | ((v8 & 0x7F) << 7);
    *a2 = result;
    if ( v8 >= 0x80 )
    {
      result = bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,14>::Read(&v9);
      LODWORD(v5) = (_DWORD)v9;
    }
  }
  *((_DWORD *)this + 8) = (_DWORD)v5 - *((_DWORD *)this + 4);
  return result;
}
