/*
 * XREFs of ??@602f8e6c9965fc74e75ef15663381f7f@ @ 0x180033680
 * Callers:
 *     ??@2411421efaf3b10d61658ab25ea5af0d@ @ 0x18003356C (--@2411421efaf3b10d61658ab25ea5af0d@.c)
 * Callees:
 *     ??$UnknownFieldOrTypeMismatch@U?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@USettings@BlueLightReduction@Data@Windows@@_N$00$1?s_automaticOnSunset_metadata@Schema@Settings@BlueLightReduction@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@bond@@@3@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@USettings@BlueLightReduction@Data@Windows@@_N$00$1?s_automaticOnSunset_metadata@Schema@Settings@BlueLightReduction@Data@Windows@@0UMetadata@bond@@B@reflection@1@GW4BondDataType@4_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x18002FE14 (--$UnknownFieldOrTypeMismatch@U-$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@USet.c)
 *     ??1?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1800D58DC (--1-$value@_NAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800D6200 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1800D6A74 (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall __(bond::InputBuffer **a1, __int64 a2, __int16 *a3, int *a4, __int64 a5)
{
  __int16 v8; // ax
  bond::InputBuffer *v9; // r8
  __int64 v10; // rdx
  bond::InputBuffer *v12; // [rsp+38h] [rbp-20h] BYREF
  char v13; // [rsp+40h] [rbp-18h]

  v8 = *a3;
  do
  {
    if ( v8 == 10 )
    {
      v8 = 10;
      if ( *a4 == 2 )
      {
        v9 = *a1;
        v12 = v9;
        v10 = *(_QWORD *)(a5 + 8);
        v13 = 0;
        if ( *((_DWORD *)v9 + 6) == *((_DWORD *)v9 + 8) )
          bond::InputBuffer::EofException(v9, 1u);
        *(_BYTE *)(v10 + 1) = *(_BYTE *)((unsigned int)(*((_DWORD *)v9 + 8))++ + *((_QWORD *)v9 + 2));
        bond::value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>(&v12);
        goto LABEL_9;
      }
    }
    else if ( (unsigned __int16)v8 > 0xAu )
    {
      return ___b05364fb9b6da044bf231ea2dd089e50_((_DWORD)a1, a2, (_DWORD)a3, (_DWORD)a4, a5);
    }
    if ( (unsigned int)*a4 <= 1 )
      return ___b05364fb9b6da044bf231ea2dd089e50_((_DWORD)a1, a2, (_DWORD)a3, (_DWORD)a4, a5);
    bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::UnknownFieldOrTypeMismatch<bond::reflection::FieldTemplate<10,bond::reflection::optional_field_modifier,Windows::Data::BlueLightReduction::Settings,bool,1,&private: static bond::Metadata const Windows::Data::BlueLightReduction::Settings::Schema::s_automaticOnSunset_metadata>,bond::To<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>>>(
      a1,
      a2,
      v8,
      *a4,
      a5);
LABEL_9:
    bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(*a1);
    v8 = *a3;
  }
  while ( (unsigned __int16)*a3 <= 0xAu && (unsigned int)*a4 > 1 );
  return ___b05364fb9b6da044bf231ea2dd089e50_((_DWORD)a1, a2, (_DWORD)a3, (_DWORD)a4, a5);
}
