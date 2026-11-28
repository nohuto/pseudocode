/*
 * XREFs of ??0DeflateStream@@QEAA@XZ @ 0x18006BD50
 * Callers:
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x18006C2FC (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     ?ShouldUseStreamingCompression@AsimovEventBuffer@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x18006CD8C (-ShouldUseStreamingCompression@AsimovEventBuffer@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     ?SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180117840 (-SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@.c)
 *     ?SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180255630 (-SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder.c)
 *     ?SerializeToBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18027A9A0 (-SerializeToBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator.c)
 * Callees:
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180038B28 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     deflateInit2_ @ 0x1801EA42C (deflateInit2_.c)
 */

// Hidden C++ exception states: #wind=1
DeflateStream *__fastcall DeflateStream::DeflateStream(DeflateStream *this)
{
  int v2; // eax
  _OWORD v4[5]; // [rsp+48h] [rbp-60h] BYREF
  unsigned __int64 v5; // [rsp+98h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  memset_0(v4, 0, 0x58uLL);
  *(_OWORD *)this = v4[0];
  *((_OWORD *)this + 1) = v4[1];
  *((_OWORD *)this + 2) = v4[2];
  *((_OWORD *)this + 3) = v4[3];
  *((_OWORD *)this + 4) = v4[4];
  *((_OWORD *)this + 5) = v5;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_BYTE *)this + 112) = 0;
  v2 = deflateInit2_(this, 0xFFFFFFFFLL);
  if ( v2 == -4 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      29LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\DeflateStream.h",
      (const char *)0x8007000ELL);
    __debugbreak();
  }
  if ( v2 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      30LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\DeflateStream.h",
      (const char *)0x80004005LL);
  return this;
}
