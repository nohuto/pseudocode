/*
 * XREFs of ?SerializeToBinary@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180265AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180164F70 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::SetRegKeyActionDef::SerializeToBinary(_QWORD *a1, __int64 *a2, __int128 *a3)
{
  _QWORD *v6; // r9
  __int64 v7; // rbx
  __int64 v8; // rax
  _QWORD *v9; // rcx
  __int64 v10; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rax
  _QWORD *v13; // rcx
  __int128 v15; // [rsp+40h] [rbp-20h] BYREF
  __int128 v16; // [rsp+50h] [rbp-10h] BYREF

  v15 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary((__int64)a1, (int)a2, (int)&v15);
  v6 = a1 + 13;
  if ( a1[16] >= 8uLL )
    v6 = (_QWORD *)*v6;
  v7 = -1LL;
  *(_QWORD *)&v15 = L"kn";
  v8 = -1LL;
  *((_QWORD *)&v15 + 1) = 2LL;
  do
    ++v8;
  while ( *((_WORD *)v6 + v8) );
  JsonBuilder::AddValue(a2, &v16, 0, (__int64)a3, (__int64)&v15, 0xF5u, 2 * v8, (__int64)v6);
  v9 = a1 + 17;
  if ( a1[20] >= 8uLL )
    v9 = (_QWORD *)*v9;
  *(_QWORD *)&v15 = L"vn";
  v10 = -1LL;
  *((_QWORD *)&v15 + 1) = 2LL;
  do
    ++v10;
  while ( *((_WORD *)v9 + v10) );
  JsonBuilder::AddValue(a2, &v16, 0, (__int64)a3, (__int64)&v15, 0xF5u, 2 * v10, (__int64)v9);
  v11 = a1 + 21;
  if ( a1[24] >= 8uLL )
    v11 = (_QWORD *)*v11;
  *(_QWORD *)&v15 = L"vt";
  v12 = -1LL;
  *((_QWORD *)&v15 + 1) = 2LL;
  do
    ++v12;
  while ( *((_WORD *)v11 + v12) );
  JsonBuilder::AddValue(a2, &v16, 0, (__int64)a3, (__int64)&v15, 0xF5u, 2 * v12, (__int64)v11);
  v13 = a1 + 25;
  if ( a1[28] >= 8uLL )
    v13 = (_QWORD *)*v13;
  *(_QWORD *)&v15 = L"vl";
  *((_QWORD *)&v15 + 1) = 2LL;
  do
    ++v7;
  while ( *((_WORD *)v13 + v7) );
  JsonBuilder::AddValue(a2, &v16, 0, (__int64)a3, (__int64)&v15, 0xF5u, 2 * v7, (__int64)v13);
  *(_QWORD *)&v15 = L"iv";
  *((_QWORD *)&v15 + 1) = 2LL;
  return JsonBuilder::AddValue(a2, &v16, 0, (__int64)a3, (__int64)&v15, 0xF9u, 1u, (__int64)(a1 + 29));
}
