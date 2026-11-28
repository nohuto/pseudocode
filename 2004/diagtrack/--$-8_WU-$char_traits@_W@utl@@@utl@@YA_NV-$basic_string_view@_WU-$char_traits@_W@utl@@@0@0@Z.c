/*
 * XREFs of ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1800D2380
 * Callers:
 *     ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800BEB54 (-UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$spa.c)
 *     ?OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18022DFD0 (-OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall utl::operator==<wchar_t,utl::char_traits<wchar_t>>(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  _WORD *v3; // rcx
  __int64 v4; // r9

  v2 = a2[1];
  if ( *(_QWORD *)(a1 + 8) != v2 )
    return 0;
  v3 = *(_WORD **)a1;
  if ( v2 )
  {
    v4 = *a2 - (_QWORD)v3;
    while ( *v3 >= *(_WORD *)((char *)v3 + v4) && *v3 <= *(_WORD *)((char *)v3 + v4) )
    {
      if ( v2 == 1 )
        return 1;
      --v2;
      ++v3;
    }
    return 0;
  }
  return 1;
}
