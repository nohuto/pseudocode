/*
 * XREFs of ??$Skip@W4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18002EA58
 * Callers:
 *     ??1?$value@W4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1800320CC (--1-$value@W4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@AEAV-$CompactBinary.c)
 * Callees:
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800D51A4 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 */

__int64 __fastcall bond::Skip<enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource,bond::CompactBinaryReader<bond::InputBuffer>>(
        bond::InputBuffer *a1)
{
  __int64 result; // rax

  try
  {
    result = bond::CompactBinaryReader<bond::InputBuffer>::Skip(a1);
  }
  catch ( ... )
  {
  }
  return result;
}
