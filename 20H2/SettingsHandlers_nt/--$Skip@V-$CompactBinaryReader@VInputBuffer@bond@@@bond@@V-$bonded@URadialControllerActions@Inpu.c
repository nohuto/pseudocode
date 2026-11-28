/*
 * XREFs of ??$Skip@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@V?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x1801B475C
 * Callers:
 *     ??1?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1801B447C (--1-$bonded@URadialControllerActions@Input@Data@Windows@@AEAV-$CompactBinaryReader@VInputBuffer@.c)
 * Callees:
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x180057B2C (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 */

void __fastcall bond::detail::Skip<bond::CompactBinaryReader<bond::InputBuffer>,bond::bonded<Windows::Data::Input::RadialControllerActions,bond::CompactBinaryReader<bond::InputBuffer> &>>(
        bond::InputBuffer *a1)
{
  try
  {
    bond::CompactBinaryReader<bond::InputBuffer>::Skip(a1, 10);
  }
  catch ( ... )
  {
  }
}
