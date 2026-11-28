/*
 * XREFs of ??$Skip@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@V?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x1801B3FF0
 * Callers:
 *     ??1?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1801B3A60 (--1-$bonded@URadialControllerTool@Input@Data@Windows@@AEAV-$CompactBinaryReader@VInputBuffer@bon.c)
 * Callees:
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800571B8 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 */

void __fastcall bond::detail::Skip<bond::CompactBinaryReader<bond::InputBuffer>,bond::bonded<Windows::Data::Input::RadialControllerTool,bond::CompactBinaryReader<bond::InputBuffer> &>>(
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
