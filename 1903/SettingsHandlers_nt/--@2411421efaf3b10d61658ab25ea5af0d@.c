/*
 * XREFs of ??@2411421efaf3b10d61658ab25ea5af0d@ @ 0x180032408
 * Callers:
 *     ??$Parse@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V?$To@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@USchema@Settings@BlueLightReduction@Data@Windows@@@detail@bond@@YA_NAEBV?$To@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBUSchema@Settings@BlueLightReduction@Data@Windows@@PEBVRuntimeSchema@1@_N@Z @ 0x18002D7FC (--$Parse@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V-$To@V-$cloud_sto.c)
 * Callees:
 *     ??$UnknownFieldOrTypeMismatch@U?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@USettings@BlueLightReduction@Data@Windows@@_N$0A@$1?s_automaticOnSchedule_metadata@Schema@Settings@BlueLightReduction@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@bond@@@3@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@USettings@BlueLightReduction@Data@Windows@@_N$0A@$1?s_automaticOnSchedule_metadata@Schema@Settings@BlueLightReduction@Data@Windows@@0UMetadata@bond@@B@reflection@1@GW4BondDataType@4_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x18002EC20 (--$UnknownFieldOrTypeMismatch@U-$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@USe.c)
 *     ??1?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1800D1DDC (--1-$value@_NAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800D2BFC (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1800D3D44 (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall __(bond::InputBuffer **a1, __int64 a2, __int16 *a3, int *a4, __int64 a5)
{
  __int16 v8; // ax
  bond::InputBuffer *v9; // r8
  _BYTE *v10; // rdx
  bond::InputBuffer *v12; // [rsp+38h] [rbp-20h] BYREF
  char v13; // [rsp+40h] [rbp-18h]

  v8 = *a3;
  do
  {
    if ( v8 )
      break;
    if ( *a4 == 2 )
    {
      v9 = *a1;
      v12 = v9;
      v10 = *(_BYTE **)(a5 + 8);
      v13 = 0;
      if ( *((_DWORD *)v9 + 6) == *((_DWORD *)v9 + 8) )
        bond::InputBuffer::EofException(v9, 1u);
      *v10 = *(_BYTE *)((unsigned int)(*((_DWORD *)v9 + 8))++ + *((_QWORD *)v9 + 2));
      bond::value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>(&v12);
    }
    else
    {
      if ( (unsigned int)*a4 <= 1 )
        return __((_DWORD)a1, a2, (_DWORD)a3, (_DWORD)a4, a5);
      bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::UnknownFieldOrTypeMismatch<bond::reflection::FieldTemplate<0,bond::reflection::optional_field_modifier,Windows::Data::BlueLightReduction::Settings,bool,0,&private: static bond::Metadata const Windows::Data::BlueLightReduction::Settings::Schema::s_automaticOnSchedule_metadata>,bond::To<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>>>(
        a1,
        a2,
        0,
        *a4,
        a5);
    }
    bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(*a1);
    v8 = *a3;
    if ( *a3 )
      break;
  }
  while ( (unsigned int)*a4 > 1 );
  return __((_DWORD)a1, a2, (_DWORD)a3, (_DWORD)a4, a5);
}
