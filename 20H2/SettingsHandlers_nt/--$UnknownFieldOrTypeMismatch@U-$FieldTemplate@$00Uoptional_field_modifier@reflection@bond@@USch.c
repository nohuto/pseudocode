/*
 * XREFs of ??$UnknownFieldOrTypeMismatch@U?$FieldTemplate@$00Uoptional_field_modifier@reflection@bond@@UScheduleTime@BlueLightReduction@Data@Windows@@C$00$1?s_minute_metadata@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@UScheduleTime@BlueLightReduction@Data@Windows@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@bond@@@3@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$00Uoptional_field_modifier@reflection@bond@@UScheduleTime@BlueLightReduction@Data@Windows@@C$00$1?s_minute_metadata@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@0UMetadata@bond@@B@reflection@1@GW4BondDataType@4_bond_enumerators@1@AEBV?$To@UScheduleTime@BlueLightReduction@Data@Windows@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@bond@@@1@@Z @ 0x18005B6E0
 * Callers:
 *     ??$Parse@UScheduleTime@BlueLightReduction@Data@Windows@@V?$To@UScheduleTime@BlueLightReduction@Data@Windows@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@6@USchema@1234@@detail@bond@@YA_NAEBV?$To@UScheduleTime@BlueLightReduction@Data@Windows@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBUSchema@ScheduleTime@BlueLightReduction@Data@Windows@@PEBVRuntimeSchema@1@_N@Z @ 0x18005B2CC (--$Parse@UScheduleTime@BlueLightReduction@Data@Windows@@V-$To@UScheduleTime@BlueLightReduction@D.c)
 * Callees:
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x180057B2C (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ??$BasicTypeField@V?$To@UScheduleTime@BlueLightReduction@Data@Windows@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@UScheduleTime@BlueLightReduction@Data@Windows@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x18005B520 (--$BasicTypeField@V-$To@UScheduleTime@BlueLightReduction@Data@Windows@@V-$RequiredFieldValiadato.c)
 */

char __fastcall bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::UnknownFieldOrTypeMismatch<bond::reflection::FieldTemplate<1,bond::reflection::optional_field_modifier,Windows::Data::BlueLightReduction::ScheduleTime,signed char,1,&private: static bond::Metadata const Windows::Data::BlueLightReduction::ScheduleTime::Schema::s_minute_metadata>,bond::To<Windows::Data::BlueLightReduction::ScheduleTime,bond::RequiredFieldValiadator<Windows::Data::BlueLightReduction::ScheduleTime>>>(
        bond::InputBuffer **a1,
        unsigned __int64 a2,
        __int16 a3,
        int a4,
        __int64 a5)
{
  if ( a3 == 1 && (unsigned int)(a4 - 10) > 3 )
    return bond::detail::BasicTypeField<bond::To<Windows::Data::BlueLightReduction::ScheduleTime,bond::RequiredFieldValiadator<Windows::Data::BlueLightReduction::ScheduleTime>>,bond::CompactBinaryReader<bond::InputBuffer>>(
             1,
             a2,
             a4,
             a5,
             *a1);
  bond::CompactBinaryReader<bond::InputBuffer>::Skip(*a1, a4);
  return 0;
}
