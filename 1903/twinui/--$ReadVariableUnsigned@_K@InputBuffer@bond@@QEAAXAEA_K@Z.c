/*
 * XREFs of ??$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z @ 0x180289F80
 * Callers:
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x180293AE0 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 * Callees:
 *     ?Read@?$VariableUnsignedUnchecked@_K$0O@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x1802928AC (-Read@-$VariableUnsignedUnchecked@_K$0O@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z.c)
 */

void __fastcall bond::InputBuffer::ReadVariableUnsigned<unsigned __int64>(
        bond::InputBuffer *this,
        unsigned __int64 *value)
{
  __int64 m_pointer; // rcx
  const char *m_content; // rax
  const char *v5; // r9
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // rcx
  const char *ptr; // [rsp+30h] [rbp+8h] BYREF

  m_pointer = this->m_pointer;
  if ( this->m_blob.m_length <= (unsigned __int64)(m_pointer + 9) )
  {
    bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned __int64>(this, value);
  }
  else
  {
    m_content = this->m_blob.m_content;
    v5 = &m_content[m_pointer + 1];
    v6 = m_content[m_pointer];
    v7 = m_content[m_pointer] & 0x7F;
    *value = v7;
    if ( v6 >= 0x80 )
    {
      v8 = *v5++;
      ptr = v5;
      *value = v7 | ((v8 & 0x7F) << 7);
      if ( v8 >= 0x80 )
      {
        bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,14>::Read(&ptr, value);
        LODWORD(v5) = (_DWORD)ptr;
      }
    }
    this->m_pointer = (_DWORD)v5 - LODWORD(this->m_blob.m_content);
  }
}
