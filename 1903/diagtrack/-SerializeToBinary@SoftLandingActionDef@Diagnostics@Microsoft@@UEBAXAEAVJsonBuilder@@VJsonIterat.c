/*
 * XREFs of ?SerializeToBinary@SoftLandingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18027B530
 * Callers:
 *     <none>
 * Callees:
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180164F70 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::SoftLandingActionDef::SerializeToBinary(
        __int64 a1,
        __int64 *a2,
        __int128 *a3)
{
  _QWORD *v6; // r9
  __int64 v7; // rax
  __int128 v9; // [rsp+40h] [rbp-20h] BYREF
  __int128 v10; // [rsp+50h] [rbp-10h] BYREF
  int v11; // [rsp+70h] [rbp+10h] BYREF

  v9 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, (int)a2, (int)&v9);
  v6 = (_QWORD *)(a1 + 104);
  if ( *(_QWORD *)(a1 + 128) >= 8uLL )
    v6 = (_QWORD *)*v6;
  *(_QWORD *)&v9 = L"cid";
  v7 = -1LL;
  *((_QWORD *)&v9 + 1) = 3LL;
  do
    ++v7;
  while ( *((_WORD *)v6 + v7) );
  JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (__int64)&v9, 0xF5u, 2 * v7, (__int64)v6);
  v11 = *(_DWORD *)(a1 + 136);
  *(_QWORD *)&v9 = L"rt";
  *((_QWORD *)&v9 + 1) = 2LL;
  return JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (__int64)&v9, 0xF6u, 4u, (__int64)&v11);
}
