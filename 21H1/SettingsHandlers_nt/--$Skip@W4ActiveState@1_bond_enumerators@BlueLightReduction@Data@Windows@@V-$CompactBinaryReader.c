/*
 * XREFs of ??$Skip@W4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x180059D38
 * Callers:
 *     ??1?$value@W4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1800594F4 (--1-$value@W4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@AEAV-$CompactBinary.c)
 * Callees:
 *     ??$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z @ 0x1800580B4 (--$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z.c)
 */

unsigned __int64 __fastcall bond::Skip<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState,bond::CompactBinaryReader<bond::InputBuffer>>(
        bond::InputBuffer *a1,
        unsigned __int64 a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 v3; // [rsp+48h] [rbp+10h] BYREF

  v3 = a2;
  try
  {
    result = bond::InputBuffer::ReadVariableUnsigned<unsigned __int64>(a1, &v3);
  }
  catch ( ... )
  {
  }
  return result;
}
