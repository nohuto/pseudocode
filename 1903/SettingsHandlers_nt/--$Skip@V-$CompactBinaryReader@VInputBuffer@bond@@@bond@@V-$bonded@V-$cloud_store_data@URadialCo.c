/*
 * XREFs of ??$Skip@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@V?$bonded@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBV?$bonded@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x18002EA18
 * Callers:
 *     ??1?$bonded@UScheduleTime@BlueLightReduction@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x180031E80 (--1-$bonded@UScheduleTime@BlueLightReduction@Data@Windows@@AEAV-$CompactBinaryReader@VInputBuffe.c)
 * Callees:
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800D51A4 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 */

__int64 __fastcall bond::detail::Skip<bond::CompactBinaryReader<bond::InputBuffer>,bond::bonded<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer> &>>(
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
