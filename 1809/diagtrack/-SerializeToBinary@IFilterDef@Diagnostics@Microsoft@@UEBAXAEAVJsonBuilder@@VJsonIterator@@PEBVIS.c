/*
 * XREFs of ?SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801609F0
 * Callers:
 *     ?SerializeToBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801651F0 (-SerializeToBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonItera.c)
 *     ?SerializeToBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180169040 (-SerializeToBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@.c)
 *     ?SerializeToBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18016AFD0 (-SerializeToBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ?SerializeToBinary@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18016C1F0 (-SerializeToBinary@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIter.c)
 *     ?SerializeToBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18016E610 (-SerializeToBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIte.c)
 *     ?SerializeToBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801705F0 (-SerializeToBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJson.c)
 *     ?SerializeToBinary@ScriptFilter@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801730F0 (-SerializeToBinary@ScriptFilter@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IFilterDef::SerializeToBinary(__int64 a1, int a2, int a3)
{
  __int64 v6; // rcx
  int v7; // eax
  const wchar_t *v9; // [rsp+40h] [rbp-28h] BYREF
  __int64 v10; // [rsp+48h] [rbp-20h]
  _BYTE v11[16]; // [rsp+50h] [rbp-18h] BYREF
  __int16 v12; // [rsp+70h] [rbp+8h] BYREF

  v12 = *(_WORD *)(a1 + 16);
  v9 = L"ty";
  v10 = 2LL;
  JsonBuilder::AddValue(a2, (unsigned int)v11, 0, a3, (__int64)&v9, 246, 2, (__int64)&v12);
  v6 = a1 + 24;
  if ( *(_QWORD *)(a1 + 48) >= 8uLL )
    v6 = *(_QWORD *)(a1 + 24);
  v9 = L"n";
  v7 = *(_DWORD *)(a1 + 40);
  v10 = 1LL;
  return JsonBuilder::AddValue(a2, (unsigned int)v11, 0, a3, (__int64)&v9, 245, 2 * v7, v6);
}
