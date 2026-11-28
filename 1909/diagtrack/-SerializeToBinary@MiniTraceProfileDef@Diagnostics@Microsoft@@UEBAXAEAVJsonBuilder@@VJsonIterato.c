/*
 * XREFs of ?SerializeToBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18013FB00
 * Callers:
 *     <none>
 * Callees:
 *     ?SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801174B0 (-SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F736C (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::MiniTraceProfileDef::SerializeToBinary(__int64 a1, int a2, __int128 *a3)
{
  int v3; // edi
  __int128 v7; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v8[24]; // [rsp+50h] [rbp-18h] BYREF

  v3 = (int)a3;
  v7 = *a3;
  Microsoft::Diagnostics::ITraceProfileDef::SerializeToBinary(a1, a2, (int)&v7);
  *(_QWORD *)&v7 = L"re";
  *((_QWORD *)&v7 + 1) = 2LL;
  JsonBuilder::AddValue(a2, (unsigned int)v8, 0, v3, (__int64)&v7, 249, 1, a1 + 64);
  *(_QWORD *)&v7 = L"al";
  *((_QWORD *)&v7 + 1) = 2LL;
  return JsonBuilder::AddValue(a2, (unsigned int)v8, 0, v3, (__int64)&v7, 249, 1, a1 + 65);
}
