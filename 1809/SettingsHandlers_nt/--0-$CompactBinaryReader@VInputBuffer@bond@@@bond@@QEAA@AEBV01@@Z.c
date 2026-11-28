/*
 * XREFs of ??0?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@AEBV01@@Z @ 0x180113990
 * Callers:
 *     ??$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x180045628 (--$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_data@ULunarCalend.c)
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x180063A9C (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 *     ??$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x180063D20 (--$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 * Callees:
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x1801143F0 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall bond::CompactBinaryReader<bond::InputBuffer>::CompactBinaryReader<bond::InputBuffer>(
        bond::blob *a1,
        const struct bond::blob *a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  bond::blob::blob(a1, a2);
  *(_DWORD *)(v3 + 32) = *(_DWORD *)(v2 + 32);
  *(_WORD *)(v3 + 40) = *(_WORD *)(v2 + 40);
  return v3;
}
