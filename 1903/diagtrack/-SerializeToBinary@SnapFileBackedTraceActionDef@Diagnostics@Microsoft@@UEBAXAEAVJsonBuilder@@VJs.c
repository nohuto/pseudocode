/*
 * XREFs of ?SerializeToBinary@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802710C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180164F70 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::SnapFileBackedTraceActionDef::SerializeToBinary(
        _BYTE *a1,
        __int64 *a2,
        __int128 *a3)
{
  _OWORD *result; // rax
  _QWORD *v7; // rbx
  __int128 v8; // [rsp+40h] [rbp-20h] BYREF
  __int128 v9; // [rsp+50h] [rbp-10h] BYREF

  v8 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary((__int64)a1, (int)a2, (int)&v8);
  *(_QWORD *)&v8 = L"ph";
  *((_QWORD *)&v8 + 1) = 2LL;
  JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (__int64)&v8, 0xF6u, 8u, (__int64)(a1 + 104));
  *(_QWORD *)&v8 = L"tid";
  *((_QWORD *)&v8 + 1) = 3LL;
  result = JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (__int64)&v8, 0xFBu, 0x10u, (__int64)(a1 + 128));
  if ( a1[112] )
  {
    *(_QWORD *)&v8 = L"sl";
    *((_QWORD *)&v8 + 1) = 2LL;
    result = JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (__int64)&v8, 0xF9u, 1u, (__int64)(a1 + 112));
  }
  if ( a1[113] )
  {
    *(_QWORD *)&v8 = L"al";
    *((_QWORD *)&v8 + 1) = 2LL;
    result = JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (__int64)&v8, 0xF9u, 1u, (__int64)(a1 + 113));
  }
  if ( a1[114] )
  {
    *(_QWORD *)&v8 = L"re";
    *((_QWORD *)&v8 + 1) = 2LL;
    result = JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (__int64)&v8, 0xF9u, 1u, (__int64)(a1 + 114));
  }
  if ( a1[115] )
  {
    *(_QWORD *)&v8 = L"rp";
    *((_QWORD *)&v8 + 1) = 2LL;
    result = JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (__int64)&v8, 0xF9u, 1u, (__int64)(a1 + 115));
  }
  v7 = a1 + 120;
  if ( *v7 )
  {
    *(_QWORD *)&v8 = L"mvd";
    *((_QWORD *)&v8 + 1) = 3LL;
    return JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (__int64)&v8, 0xF6u, 8u, (__int64)v7);
  }
  return result;
}
