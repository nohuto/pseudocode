/*
 * XREFs of ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801F32E4
 * Callers:
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BE224 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BE7C8 (-OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BEB50 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BEEF4 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C0470 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?DecodeFirstChild@JsonEventReaderCEventInformation@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@AEAU23@@Z @ 0x1801F3290 (-DecodeFirstChild@JsonEventReaderCEventInformation@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@AEA.c)
 *     ?DecodeNextSibling@JsonEventReaderCEventInformation@@MEAA_NAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801F32C0 (-DecodeNextSibling@JsonEventReaderCEventInformation@@MEAA_NAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x1801F3398 (-EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AE.c)
 * Callees:
 *     ?DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z @ 0x1801F1BA0 (-DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z.c)
 *     ?PeekIntProperty@JsonEventReaderBase@@IEBAGI@Z @ 0x1801F2794 (-PeekIntProperty@JsonEventReaderBase@@IEBAGI@Z.c)
 */

void __fastcall JsonEventReaderCEventInformation::DecodeTei(
        JsonEventReaderCEventInformation *this,
        _DWORD *a2,
        struct JsonEventReaderBase::FieldInfo *a3)
{
  _DWORD *v4; // r9
  int v6; // edx
  JsonEventReaderCEventInformation *v7; // r10
  __int64 v8; // r11
  __int16 v9; // ax
  __int64 v10; // rcx
  unsigned int v11; // r11d
  unsigned __int16 v12; // cx

  v4 = a2;
  v6 = a2[2];
  v7 = this;
  v8 = ((__int64)a2 - *(_QWORD *)(*((_QWORD *)this + 9) + 56LL)) >> 6;
  if ( (v6 & 1) == 0 && (unsigned int)v8 < *((_DWORD *)this + 22) )
  {
    v9 = JsonEventReaderBase::PeekIntProperty(this, v4[4]);
    *(_WORD *)(*(_QWORD *)(v10 + 80) + 2LL * v11) = v9;
    v6 = v4[2];
  }
  if ( (v6 & 1) != 0 )
    v12 = *((_WORD *)v4 + 17);
  else
    v12 = *((_WORD *)v4 + 10);
  JsonEventReaderBase::DecodeTeiImpl(
    v7,
    *((_DWORD *)v7 + 22),
    *((const unsigned __int16 **)v7 + 10),
    *(const wchar_t **)v4,
    v4,
    v4[15],
    *((_WORD *)v4 + 8),
    v12,
    v6,
    *((_WORD *)v4 + 29),
    *((_WORD *)v4 + 28),
    a3);
}
