/*
 * XREFs of EndsWith @ 0x180196CA0
 * Callers:
 *     ?GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEAV23@AEAPEBGAEAVMetadataTypeCode@Diagnostics@Microsoft@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x180168DC8 (-GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@A.c)
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016C250 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18016D608 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x180197340 (-OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x18001D9C7 (memcmp_0.c)
 */

bool __fastcall EndsWith(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v2; // r9
  char v3; // bl
  unsigned __int64 v4; // rax

  v2 = a1[1];
  v3 = 0;
  v4 = *(_QWORD *)(a2 + 8);
  if ( v2 > v4 )
    return memcmp_0((const void *)(*a1 + 2 * (v2 - v4)), *(const void **)a2, 2 * v4) == 0;
  return v3;
}
