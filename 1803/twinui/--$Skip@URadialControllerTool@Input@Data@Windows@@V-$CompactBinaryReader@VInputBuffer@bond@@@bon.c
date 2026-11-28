/*
 * XREFs of ??$Skip@URadialControllerTool@Input@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1801FB930
 * Callers:
 *     ??$Deserialize@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$value@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@Z @ 0x1801F9E0C (--$Deserialize@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControlle.c)
 *     ??1?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180200580 (--1-$value@URadialControllerTool@Input@Data@Windows@@AEAV-$CompactBinaryReader@VInputBuffer@bond.c)
 * Callees:
 *     ??1?$bonded@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x180200200 (--1-$bonded@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@AEAV-$Compac.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x180205378 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::Skip<Windows::Data::Input::RadialControllerTool,bond::CompactBinaryReader<bond::InputBuffer>>(
        bond::InputBuffer *a1)
{
  __int64 result; // rax
  _BYTE v2[32]; // [rsp+28h] [rbp-40h] BYREF
  bond::InputBuffer *v3; // [rsp+48h] [rbp-20h]
  __int16 v4; // [rsp+50h] [rbp-18h]

  try
  {
    memset(v2, 0, sizeof(v2));
    v3 = a1;
    v4 = 0;
    bond::CompactBinaryReader<bond::InputBuffer>::Skip(a1);
    result = bond::bonded<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer> &>(v2);
  }
  catch ( ... )
  {
  }
  return result;
}
