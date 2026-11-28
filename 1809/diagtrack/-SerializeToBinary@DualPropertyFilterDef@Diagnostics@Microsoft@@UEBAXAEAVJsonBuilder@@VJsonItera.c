/*
 * XREFs of ?SerializeToBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801651F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBVPropertySelector@23@@Z @ 0x18015D2AC (-SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801609F0 (-SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::SerializeToBinary(__int64 a1, int a2, __int128 *a3)
{
  int v3; // r14d
  _QWORD *v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rax
  _QWORD *v9; // rcx
  __int64 v10; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // rax
  _QWORD *v15; // rcx
  __int64 v16; // rax
  _QWORD *v17; // rcx
  __int128 v19; // [rsp+40h] [rbp-30h] BYREF
  __int128 v20; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v21[16]; // [rsp+60h] [rbp-10h] BYREF
  int v22; // [rsp+A0h] [rbp+30h] BYREF

  v3 = (int)a3;
  v20 = *a3;
  Microsoft::Diagnostics::IFilterDef::SerializeToBinary(a1, a2, (int)&v20);
  *(_QWORD *)&v20 = L"ltg";
  *((_QWORD *)&v20 + 1) = 3LL;
  JsonBuilder::AddValue(a2, (unsigned int)&v19, 0, v3, (__int64)&v20, 255, 0, 0LL);
  v6 = (_QWORD *)(a1 + 72);
  if ( *(_QWORD *)(a1 + 96) >= 8uLL )
    v6 = (_QWORD *)*v6;
  v7 = -1LL;
  *(_QWORD *)&v20 = L"trn";
  v8 = -1LL;
  *((_QWORD *)&v20 + 1) = 3LL;
  do
    ++v8;
  while ( *((_WORD *)v6 + v8) );
  JsonBuilder::AddValue(a2, (unsigned int)v21, 0, (unsigned int)&v19, (__int64)&v20, 245, 2 * v8, (__int64)v6);
  if ( *(_BYTE *)(a1 + 57) )
  {
    *(_QWORD *)&v20 = L"str";
    *((_QWORD *)&v20 + 1) = 3LL;
    JsonBuilder::AddValue(a2, (unsigned int)v21, 0, (unsigned int)&v19, (__int64)&v20, 249, 1, a1 + 57);
  }
  v20 = v19;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializePropertySelector(a2, (int)&v20, (__int64 **)(a1 + 168));
  if ( *(_QWORD *)(a1 + 120) )
  {
    v9 = (_QWORD *)(a1 + 104);
    if ( *(_QWORD *)(a1 + 128) >= 8uLL )
      v9 = (_QWORD *)*v9;
    *(_QWORD *)&v20 = L"bm";
    v10 = -1LL;
    *((_QWORD *)&v20 + 1) = 2LL;
    do
      ++v10;
    while ( *((_WORD *)v9 + v10) );
    JsonBuilder::AddValue(a2, (unsigned int)v21, 0, (unsigned int)&v19, (__int64)&v20, 245, 2 * v10, (__int64)v9);
  }
  if ( *(_BYTE *)(a1 + 60) )
  {
    v22 = *(_DWORD *)(a1 + 64);
    *(_QWORD *)&v20 = L"mo";
    *((_QWORD *)&v20 + 1) = 2LL;
    JsonBuilder::AddValue(a2, (unsigned int)v21, 0, (unsigned int)&v19, (__int64)&v20, 246, 4, (__int64)&v22);
  }
  if ( *(_QWORD *)(a1 + 152) )
  {
    v11 = (_QWORD *)(a1 + 136);
    if ( *(_QWORD *)(a1 + 160) >= 8uLL )
      v11 = (_QWORD *)*v11;
    *(_QWORD *)&v20 = L"c";
    v12 = -1LL;
    *((_QWORD *)&v20 + 1) = 1LL;
    do
      ++v12;
    while ( *((_WORD *)v11 + v12) );
    JsonBuilder::AddValue(a2, (unsigned int)v21, 0, (unsigned int)&v19, (__int64)&v20, 245, 2 * v12, (__int64)v11);
  }
  *(_QWORD *)&v20 = L"rtg";
  *((_QWORD *)&v20 + 1) = 3LL;
  JsonBuilder::AddValue(a2, (unsigned int)&v19, 0, v3, (__int64)&v20, 255, 0, 0LL);
  v13 = (_QWORD *)(a1 + 216);
  if ( *(_QWORD *)(a1 + 240) >= 8uLL )
    v13 = (_QWORD *)*v13;
  *(_QWORD *)&v20 = L"trn";
  v14 = -1LL;
  *((_QWORD *)&v20 + 1) = 3LL;
  do
    ++v14;
  while ( *((_WORD *)v13 + v14) );
  JsonBuilder::AddValue(a2, (unsigned int)v21, 0, (unsigned int)&v19, (__int64)&v20, 245, 2 * v14, (__int64)v13);
  if ( *(_BYTE *)(a1 + 201) )
  {
    *(_QWORD *)&v20 = L"str";
    *((_QWORD *)&v20 + 1) = 3LL;
    JsonBuilder::AddValue(a2, (unsigned int)v21, 0, (unsigned int)&v19, (__int64)&v20, 249, 1, a1 + 201);
  }
  v20 = v19;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializePropertySelector(a2, (int)&v20, (__int64 **)(a1 + 312));
  if ( *(_QWORD *)(a1 + 264) )
  {
    v15 = (_QWORD *)(a1 + 248);
    if ( *(_QWORD *)(a1 + 272) >= 8uLL )
      v15 = (_QWORD *)*v15;
    *(_QWORD *)&v20 = L"bm";
    v16 = -1LL;
    *((_QWORD *)&v20 + 1) = 2LL;
    do
      ++v16;
    while ( *((_WORD *)v15 + v16) );
    JsonBuilder::AddValue(a2, (unsigned int)v21, 0, (unsigned int)&v19, (__int64)&v20, 245, 2 * v16, (__int64)v15);
  }
  if ( *(_BYTE *)(a1 + 204) )
  {
    v22 = *(_DWORD *)(a1 + 208);
    *(_QWORD *)&v20 = L"mo";
    *((_QWORD *)&v20 + 1) = 2LL;
    JsonBuilder::AddValue(a2, (unsigned int)v21, 0, (unsigned int)&v19, (__int64)&v20, 246, 4, (__int64)&v22);
  }
  if ( *(_QWORD *)(a1 + 296) )
  {
    v17 = (_QWORD *)(a1 + 280);
    if ( *(_QWORD *)(a1 + 304) >= 8uLL )
      v17 = (_QWORD *)*v17;
    *(_QWORD *)&v20 = L"c";
    *((_QWORD *)&v20 + 1) = 1LL;
    do
      ++v7;
    while ( *((_WORD *)v17 + v7) );
    JsonBuilder::AddValue(a2, (unsigned int)v21, 0, (unsigned int)&v19, (__int64)&v20, 245, 2 * v7, (__int64)v17);
  }
  v22 = *(_DWORD *)(a1 + 196);
  *(_QWORD *)&v20 = L"op";
  *((_QWORD *)&v20 + 1) = 2LL;
  return JsonBuilder::AddValue(a2, (unsigned int)v21, 0, v3, (__int64)&v20, 246, 4, (__int64)&v22);
}
