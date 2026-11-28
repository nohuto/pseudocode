/*
 * XREFs of ?Finish@DeflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x18006C2C4
 * Callers:
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x18006D1D4 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     ?SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801E9A90 (-SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@.c)
 *     ?SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180278CA0 (-SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder.c)
 *     ?SerializeToBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180298430 (-SerializeToBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?SerializeToBinary@NotifyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18029D260 (-SerializeToBinary@NotifyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@P.c)
 * Callees:
 *     ?Deflate@DeflateStream@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x18006A988 (-Deflate@DeflateStream@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 */

_QWORD *__fastcall DeflateStream::Finish(__int64 a1, _QWORD *a2)
{
  _QWORD *result; // rax
  __int64 v5[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v5 = 0LL;
  DeflateStream::Deflate((Deflate *)a1, v5, 1u);
  *(_BYTE *)(a1 + 112) = 1;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  *a2 = *(_QWORD *)(a1 + 88);
  a2[1] = *(_QWORD *)(a1 + 96);
  a2[2] = *(_QWORD *)(a1 + 104);
  result = a2;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  return result;
}
