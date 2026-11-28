/*
 * XREFs of ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x180072F90
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180044290 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z @ 0x180072E48 (-VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180073240 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800F1E30 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18014D868 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18014E2E0 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18022F4C0 (-OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x180248060 (-OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 *     ?OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x180248110 (-OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?OnError@JsonEventReaderBase@@MEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_WZZ @ 0x180073210 (-OnError@JsonEventReaderBase@@MEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$char_trai.c)
 */

const unsigned __int8 *__fastcall JsonEventReaderBase::ConsumePayload(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3)
{
  __int64 v3; // r9
  const unsigned __int8 *result; // rax

  v3 = *((unsigned int *)this + 15);
  result = (const unsigned __int8 *)*((_QWORD *)this + 8);
  if ( (unsigned int)v3 < a3 )
  {
    *((_QWORD *)this + 7) = 13LL;
    *((_QWORD *)this + 8) = &result[v3];
    JsonEventReaderBase::OnError(
      (_DWORD)this,
      (_DWORD)a2,
      (_DWORD)a2 + 16,
      (unsigned int)L"[ERROR:ConsumePayload(%u)]",
      a3);
    return 0LL;
  }
  else
  {
    *((_QWORD *)this + 8) = &result[a3];
    *((_DWORD *)this + 15) = v3 - a3;
  }
  return result;
}
