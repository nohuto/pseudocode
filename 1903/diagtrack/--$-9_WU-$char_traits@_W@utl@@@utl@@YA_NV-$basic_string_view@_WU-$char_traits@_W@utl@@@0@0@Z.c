/*
 * XREFs of ??$?9_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1801C1B88
 * Callers:
 *     ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C277C (-AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C5030 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C5D28 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 * Callees:
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x18003B9C4 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 */

char __fastcall utl::operator!=<wchar_t,utl::char_traits<wchar_t>>(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  int v3; // eax
  char v4; // cl

  v2 = *(_QWORD *)(a2 + 8);
  if ( *(_QWORD *)(a1 + 8) != v2 )
    return 1;
  v3 = std::_WChar_traits<wchar_t>::compare(*(char **)a1, *(char **)a2, v2);
  v4 = 0;
  if ( v3 )
    return 1;
  return v4;
}
