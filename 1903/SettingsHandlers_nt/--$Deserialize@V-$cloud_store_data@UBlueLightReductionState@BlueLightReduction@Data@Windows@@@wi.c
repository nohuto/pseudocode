/*
 * XREFs of ??$Deserialize@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z @ 0x18002CFF4
 * Callers:
 *     ??$unmarshal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x180030508 (--$unmarshal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA-AV-$.c)
 * Callees:
 *     ??$Parse@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V?$To@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@USchema@BlueLightReductionState@BlueLightReduction@Data@Windows@@@detail@bond@@YA_NAEBV?$To@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBUSchema@BlueLightReductionState@BlueLightReduction@Data@Windows@@PEBVRuntimeSchema@1@_N@Z @ 0x18002D740 (--$Parse@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V-$.c)
 *     ??1RuntimeSchema@bond@@QEAA@XZ @ 0x1800D200C (--1RuntimeSchema@bond@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall bond::Deserialize<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,bond::CompactBinaryReader<bond::InputBuffer>>(
        __int64 a1,
        __int64 a2)
{
  _BYTE v4[8]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v5; // [rsp+40h] [rbp-48h]
  _BYTE v6[32]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v7; // [rsp+68h] [rbp-20h]
  __int16 v8; // [rsp+70h] [rbp-18h]

  memset(v6, 0, sizeof(v6));
  v7 = a1;
  v8 = 0;
  v5 = a2;
  bond::detail::Parse<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,bond::To<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>>,bond::CompactBinaryReader<bond::InputBuffer>,Windows::Data::BlueLightReduction::BlueLightReductionState::Schema>(
    v4,
    a1);
  bond::RuntimeSchema::~RuntimeSchema((bond::RuntimeSchema *)v6);
  return boost::shared_ptr<char>::~shared_ptr<char>(a1);
}
