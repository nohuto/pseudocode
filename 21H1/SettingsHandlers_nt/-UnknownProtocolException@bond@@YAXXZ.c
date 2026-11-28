/*
 * XREFs of ?UnknownProtocolException@bond@@YAXXZ @ 0x18004BED4
 * Callers:
 *     ??$unmarshal@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x180053E5C (--$unmarshal@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_dat.c)
 *     ??$unmarshal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800546AC (--$unmarshal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA-AV-$.c)
 *     ??$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800E8680 (--$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_data@ULunarCalend.c)
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1801AA1F4 (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 *     ??$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1801AAA44 (--$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 * Callees:
 *     ??0StreamException@bond@@QEAA@PEBD@Z @ 0x18004BD1C (--0StreamException@bond@@QEAA@PEBD@Z.c)
 *     ?content@?$basic_string_stream@$0EAA@@detail@bond@@QEBAPEBDXZ @ 0x18004FB94 (-content@-$basic_string_stream@$0EAA@@detail@bond@@QEBAPEBDXZ.c)
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x18004FC50 (--6-$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z.c)
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x18004FCAC (--0-$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x1802358CC (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall __noreturn bond::UnknownProtocolException(bond *this)
{
  __int64 v1; // rax
  __int64 v2; // rax
  char *v3; // rax
  _BYTE pExceptionObject[56]; // [rsp+28h] [rbp-4A0h] BYREF
  _BYTE v5[1104]; // [rsp+60h] [rbp-468h] BYREF

  v1 = bond::detail::basic_string_stream<1024>::basic_string_stream<1024>(v5);
  v2 = bond::detail::basic_string_stream<1024>::operator<<(v1, "Unmarshaling failed: unsupported protocol");
  v3 = (char *)bond::detail::basic_string_stream<1024>::content(v2);
  bond::StreamException::StreamException((bond::StreamException *)pExceptionObject, v3);
  throw (bond::CoreException *)pExceptionObject;
}
