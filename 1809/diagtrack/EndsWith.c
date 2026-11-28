/*
 * XREFs of EndsWith @ 0x1801BC4D8
 * Callers:
 *     ?GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAV23@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVMetadataTypeCode@Diagnostics@Microsoft@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x1801BC5C0 (-GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@.c)
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BFAB0 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C101C (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@@$0.c)
 *     ?OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1801F2520 (-OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x18002C3C3 (memcmp_0.c)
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
