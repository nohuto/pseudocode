/*
 * XREFs of ?SerializeToBinary@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18026F270
 * Callers:
 *     <none>
 * Callees:
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180164F70 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

unsigned __int8 __fastcall Microsoft::Diagnostics::ToggleTraceActionDef::SerializeToBinary(
        __int64 a1,
        __int64 *a2,
        __int128 *a3)
{
  unsigned __int64 v6; // kr00_8
  unsigned __int8 result; // al
  _QWORD *v8; // rsi
  __int128 v9; // [rsp+40h] [rbp-20h] BYREF
  __int128 v10; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int64 v11; // [rsp+80h] [rbp+20h] BYREF

  v9 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, (int)a2, (int)&v9);
  *(_QWORD *)&v9 = L"ph";
  *((_QWORD *)&v9 + 1) = 2LL;
  JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (__int64)&v9, 0xF6u, 8u, a1 + 104);
  *(_QWORD *)&v9 = L"tid";
  *((_QWORD *)&v9 + 1) = 3LL;
  JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (__int64)&v9, 0xFBu, 0x10u, a1 + 112);
  *((_QWORD *)&v9 + 1) = 2LL;
  v6 = *(_QWORD *)(a1 + 128);
  *(_QWORD *)&v9 = L"ms";
  v11 = v6 / 0x989680;
  JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (__int64)&v9, 0xF6u, 8u, (__int64)&v11);
  result = *(_BYTE *)(a1 + 136);
  if ( result )
  {
    LOBYTE(v11) = *(_BYTE *)(a1 + 136);
    *(_QWORD *)&v9 = L"pri";
    *((_QWORD *)&v9 + 1) = 3LL;
    result = (unsigned __int8)JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (__int64)&v9, 0xF6u, 1u, (__int64)&v11);
  }
  if ( *(_BYTE *)(a1 + 137) )
  {
    *(_QWORD *)&v9 = L"al";
    *((_QWORD *)&v9 + 1) = 2LL;
    result = (unsigned __int8)JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (__int64)&v9, 0xF9u, 1u, a1 + 137);
  }
  if ( *(_BYTE *)(a1 + 138) )
  {
    *(_QWORD *)&v9 = L"re";
    *((_QWORD *)&v9 + 1) = 2LL;
    result = (unsigned __int8)JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (__int64)&v9, 0xF9u, 1u, a1 + 138);
  }
  if ( *(_BYTE *)(a1 + 139) )
  {
    *(_QWORD *)&v9 = L"rp";
    *((_QWORD *)&v9 + 1) = 2LL;
    result = (unsigned __int8)JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (__int64)&v9, 0xF9u, 1u, a1 + 139);
  }
  v8 = (_QWORD *)(a1 + 144);
  if ( *v8 )
  {
    *(_QWORD *)&v9 = L"mvd";
    *((_QWORD *)&v9 + 1) = 3LL;
    return (unsigned __int8)JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (__int64)&v9, 0xF6u, 8u, (__int64)v8);
  }
  return result;
}
