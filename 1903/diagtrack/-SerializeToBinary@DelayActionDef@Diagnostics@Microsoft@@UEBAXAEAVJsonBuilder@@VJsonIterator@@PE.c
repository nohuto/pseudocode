/*
 * XREFs of ?SerializeToBinary@DelayActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18025AE60
 * Callers:
 *     <none>
 * Callees:
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180164F70 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::DelayActionDef::SerializeToBinary(__int64 a1, __int64 *a2, __int128 *a3)
{
  _OWORD *result; // rax
  __int128 v7; // [rsp+40h] [rbp-20h] BYREF
  __int128 v8; // [rsp+50h] [rbp-10h] BYREF

  v7 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, (int)a2, (int)&v7);
  *(_QWORD *)&v7 = L"d";
  *((_QWORD *)&v7 + 1) = 1LL;
  result = JsonBuilder::AddValue(a2, &v8, 0, (__int64)a3, (__int64)&v7, 0xF6u, 8u, a1 + 104);
  if ( *(_BYTE *)(a1 + 128) )
  {
    *(_QWORD *)&v7 = L"r";
    *((_QWORD *)&v7 + 1) = 1LL;
    result = JsonBuilder::AddValue(a2, &v8, 0, (__int64)a3, (__int64)&v7, 0xF6u, 8u, a1 + 112);
  }
  if ( *(_BYTE *)(a1 + 129) )
  {
    *(_QWORD *)&v7 = L"to";
    *((_QWORD *)&v7 + 1) = 2LL;
    return JsonBuilder::AddValue(a2, &v8, 0, (__int64)a3, (__int64)&v7, 0xF6u, 8u, a1 + 120);
  }
  return result;
}
