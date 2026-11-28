/*
 * XREFs of ??$Skip@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800ECCB0
 * Callers:
 *     ??1?$value@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1800EC990 (--1-$value@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@AEAV-$CompactBinaryReade.c)
 * Callees:
 *     ??$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z @ 0x1800598F4 (--$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z.c)
 */

unsigned __int64 __fastcall bond::Skip<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,bond::CompactBinaryReader<bond::InputBuffer>>(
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
