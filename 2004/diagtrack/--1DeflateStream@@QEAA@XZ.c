/*
 * XREFs of ??1DeflateStream@@QEAA@XZ @ 0x18006B948
 * Callers:
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x18006D1D4 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     ??R?$default_delete@VDeflateStream@@@std@@QEBAXPEAVDeflateStream@@@Z @ 0x18007958C (--R-$default_delete@VDeflateStream@@@std@@QEBAXPEAVDeflateStream@@@Z.c)
 *     ?SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801E9A90 (-SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@.c)
 *     ?SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180278CA0 (-SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder.c)
 *     ?SerializeToBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180298430 (-SerializeToBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?SerializeToBinary@NotifyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18029D260 (-SerializeToBinary@NotifyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@P.c)
 *     _Microsoft::Diagnostics::AsimovEventBuffer::Commit_::_1_::dtor$1 @ 0x1802ACB35 (_Microsoft--Diagnostics--AsimovEventBuffer--Commit_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::NotifyActionDef::SerializeToBinary_::_1_::dtor$0 @ 0x1802BFA1A (_Microsoft--Diagnostics--NotifyActionDef--SerializeToBinary_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::SerializeToBinary_::_1_::dtor$2 @ 0x1802C956A (_Microsoft--Diagnostics--StartTimeTravelDebuggingActionDef--SerializeToBinary_--_1_--dtor$2.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180005A90 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     deflateEnd @ 0x18013DC88 (deflateEnd.c)
 */

void __fastcall DeflateStream::~DeflateStream(DeflateStream *this)
{
  __int64 v2; // r8
  __int64 v3; // r9
  DeflateStream *v4; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 32LL) )
  {
    v4 = this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)&CallbackContext,
      byte_18032107E,
      v2,
      v3,
      (__int64)&v4);
  }
  deflateEnd(this);
  std::vector<unsigned char>::_Tidy((char *)this + 88);
}
