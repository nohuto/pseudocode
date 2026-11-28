/*
 * XREFs of ??$Deserialize@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z @ 0x1800E9700
 * Callers:
 *     ??$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800E8680 (--$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_data@ULunarCalend.c)
 * Callees:
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800571B8 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1800577A8 (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x180058144 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ??$UnknownFieldOrTypeMismatch@U?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@ULunarCalendar@Data@Windows@@W4LunarCalendarLanguageType@7_bond_enumerators@56@$0A@$1?s_languageType_metadata@Schema@LunarCalendar@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@3@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@ULunarCalendar@Data@Windows@@W4LunarCalendarLanguageType@7_bond_enumerators@56@$0A@$1?s_languageType_metadata@Schema@LunarCalendar@Data@Windows@@0UMetadata@bond@@B@reflection@1@GW4BondDataType@4_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1800EACA8 (--$UnknownFieldOrTypeMismatch@U-$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@ULu.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall bond::Deserialize<wil::cloud_store_data<Windows::Data::LunarCalendar>,bond::CompactBinaryReader<bond::InputBuffer>>(
        volatile signed __int32 **this,
        int *a2)
{
  unsigned __int16 v4; // cx
  __int64 result; // rax
  volatile signed __int32 *v6; // rbx
  signed __int32 v7; // eax
  bool v8; // zf
  int v9; // [rsp+30h] [rbp-49h] BYREF
  __int16 v10; // [rsp+38h] [rbp-41h] BYREF
  int *v11; // [rsp+40h] [rbp-39h]
  __int64 v12; // [rsp+48h] [rbp-31h]
  bond::InputBuffer *v13; // [rsp+50h] [rbp-29h]
  char v14; // [rsp+58h] [rbp-21h]
  bond::InputBuffer *v15; // [rsp+60h] [rbp-19h] BYREF
  char v16; // [rsp+68h] [rbp-11h]
  __int128 v17; // [rsp+78h] [rbp-1h]
  __int128 v18; // [rsp+88h] [rbp+Fh]
  bond::InputBuffer *v19; // [rsp+98h] [rbp+1Fh]
  __int16 v20; // [rsp+A0h] [rbp+27h]
  unsigned __int16 v21; // [rsp+E8h] [rbp+6Fh] BYREF
  unsigned int v22; // [rsp+F0h] [rbp+77h] BYREF
  unsigned int v23; // [rsp+F8h] [rbp+7Fh] BYREF

  v12 = -2LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = (bond::InputBuffer *)this;
  v20 = 0;
  v11 = a2;
  v15 = (bond::InputBuffer *)this;
  v16 = 0;
  if ( *((_WORD *)this + 20) == 2 )
    bond::InputBuffer::ReadVariableUnsigned<unsigned int>((__int64)this, &v9);
  v10 = -1;
  bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin((bond::InputBuffer *)this, (int *)&v22, &v21);
  v4 = v21;
  result = v22;
  do
  {
    if ( v4 )
      break;
    switch ( (_DWORD)result )
    {
      case 0x10:
        v13 = (bond::InputBuffer *)this;
        v14 = 0;
        bond::InputBuffer::ReadVariableUnsigned<unsigned int>((__int64)this, &v23);
        *a2 = -(v23 & 1) ^ (v23 >> 1);
        break;
      case 0:
        goto LABEL_22;
      case 1:
        goto LABEL_14;
      default:
        bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::UnknownFieldOrTypeMismatch<bond::reflection::FieldTemplate<0,bond::reflection::optional_field_modifier,Windows::Data::LunarCalendar,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,0,&private: static bond::Metadata const Windows::Data::LunarCalendar::Schema::s_languageType_metadata>,bond::To<wil::cloud_store_data<Windows::Data::LunarCalendar>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::LunarCalendar>>>>(
          &v15,
          &v10,
          v4,
          (unsigned int)result,
          &v10);
        break;
    }
    bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin((bond::InputBuffer *)this, (int *)&v22, &v21);
    v4 = v21;
    result = v22;
    if ( v21 )
      break;
    if ( !v22 )
      goto LABEL_22;
  }
  while ( v22 != 1 );
LABEL_14:
  if ( (_DWORD)result )
  {
    do
    {
      if ( (_DWORD)result == 1 )
        break;
      bond::CompactBinaryReader<bond::InputBuffer>::Skip((bond::InputBuffer *)this, result);
      bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin((bond::InputBuffer *)this, (int *)&v22, &v21);
      result = v22;
    }
    while ( v22 );
    while ( (_DWORD)result )
    {
      if ( (_DWORD)result != 1 )
        bond::CompactBinaryReader<bond::InputBuffer>::Skip((bond::InputBuffer *)this, result);
      bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin((bond::InputBuffer *)this, (int *)&v22, &v21);
      result = v22;
    }
  }
LABEL_22:
  v6 = this[1];
  if ( v6 )
  {
    v7 = _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF);
    v8 = v7 == 1;
    result = (unsigned int)(v7 - 1);
    if ( v8 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
      result = (unsigned int)_InterlockedDecrement(v6 + 3);
      if ( !(_DWORD)result )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return result;
}
