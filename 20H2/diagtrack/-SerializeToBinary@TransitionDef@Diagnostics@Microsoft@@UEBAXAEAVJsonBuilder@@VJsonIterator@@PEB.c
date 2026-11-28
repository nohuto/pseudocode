/*
 * XREFs of ?SerializeToBinary@TransitionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180136AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180082DE0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x1800831E0 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBVPropertySelector@23@@Z @ 0x180132078 (-SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 */

unsigned __int8 __fastcall Microsoft::Diagnostics::TransitionDef::SerializeToBinary(__int64 a1, char **a2, __int64 a3)
{
  char *v5; // rcx
  unsigned __int8 result; // al
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 v10; // r15
  __int64 v11; // r14
  __int64 v12[2]; // [rsp+48h] [rbp-59h] BYREF
  __int64 v13; // [rsp+58h] [rbp-49h] BYREF
  __int64 v14; // [rsp+60h] [rbp-41h]
  __int64 v15[2]; // [rsp+68h] [rbp-39h] BYREF
  __int128 v16; // [rsp+78h] [rbp-29h] BYREF
  __int64 v17; // [rsp+88h] [rbp-19h] BYREF
  __int64 v18; // [rsp+90h] [rbp-11h]
  __int64 v19; // [rsp+98h] [rbp-9h] BYREF
  __int64 v20; // [rsp+A0h] [rbp-1h]
  __int128 v21; // [rsp+A8h] [rbp+7h] BYREF
  __int128 v22; // [rsp+B8h] [rbp+17h] BYREF
  __int128 v23; // [rsp+C8h] [rbp+27h] BYREF
  __int16 Src; // [rsp+108h] [rbp+67h] BYREF

  v5 = (char *)(a1 + 16);
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
    v5 = *(char **)v5;
  v12[0] = (__int64)L"tn";
  v12[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(&v16, (size_t)a2, 0, a3, (char **)v12, v5);
  v12[0] = (__int64)L"e";
  v12[1] = 1LL;
  JsonBuilder::AddValue(a2, v15, 0, a3, (char **)v12, 0xFFu, 0, 0LL);
  Src = *(_WORD *)(a1 + 56);
  v12[0] = (__int64)L"ty";
  v12[1] = 2LL;
  JsonBuilder::AddValue(a2, &v16, 0, (__int64)v15, (char **)v12, 0xF6u, 2u, (char *)&Src);
  v12[0] = (__int64)L"h";
  v12[1] = 1LL;
  JsonBuilder::AddValue(a2, &v16, 0, (__int64)v15, (char **)v12, 0xF6u, 8u, (char *)(a1 + 64));
  if ( *(_QWORD *)(a1 + 72) != *(_QWORD *)(a1 + 80) )
  {
    v15[0] = (__int64)L"fs";
    v15[1] = 2LL;
    JsonBuilder::AddValue(a2, &v16, 0, a3, (char **)v15, 0xFEu, 0, 0LL);
    v8 = *(_QWORD *)(a1 + 80);
    v9 = *(_QWORD *)(a1 + 72);
    if ( v9 != v8 )
    {
      v15[1] = 0LL;
      v15[0] = (__int64)word_1802EF930;
      v18 = 3LL;
      v20 = 2LL;
      v14 = 1LL;
      do
      {
        JsonBuilder::AddValue(a2, v12, 0, (__int64)&v16, (char **)v15, 0xFFu, 0, 0LL);
        v17 = (__int64)L"str";
        JsonBuilder::AddValue(a2, &v23, 0, (__int64)v12, (char **)&v17, 0xF9u, 1u, (char *)v9);
        Src = *(_WORD *)(v9 + 8);
        v19 = (__int64)L"ty";
        JsonBuilder::AddValue(a2, &v22, 0, (__int64)v12, (char **)&v19, 0xF6u, 2u, (char *)&Src);
        v13 = (__int64)L"h";
        JsonBuilder::AddValue(a2, &v21, 0, (__int64)v12, (char **)&v13, 0xF6u, 8u, (char *)(v9 + 16));
        v9 += 24LL;
      }
      while ( v9 != v8 );
    }
  }
  if ( *(_BYTE *)(a1 + 96) != 0xFD )
  {
    v13 = (__int64)L"ta";
    v14 = 2LL;
    JsonBuilder::AddValue(a2, &v21, 0, a3, (char **)&v13, 0xF6u, 1u, (char *)(a1 + 96));
  }
  if ( *(_QWORD *)(a1 + 104) != *(_QWORD *)(a1 + 112) )
  {
    v13 = (__int64)L"tf";
    v14 = 2LL;
    JsonBuilder::AddValue(a2, &v16, 0, a3, (char **)&v13, 0xFEu, 0, 0LL);
    v10 = *(_QWORD *)(a1 + 112);
    v11 = *(_QWORD *)(a1 + 104);
    if ( v11 != v10 )
    {
      v14 = 0LL;
      v13 = (__int64)word_1802EF930;
      v20 = 2LL;
      v18 = 2LL;
      do
      {
        JsonBuilder::AddValue(a2, v12, 0, (__int64)&v16, (char **)&v13, 0xFFu, 0, 0LL);
        *(_OWORD *)v15 = *(_OWORD *)v12;
        Microsoft::Diagnostics::ScenarioObjectCache::SerializePropertySelector(a2, (__int64)v15, (__int64 *)v11);
        v19 = (__int64)L"bi";
        JsonBuilder::AddValue(a2, &v21, 0, (__int64)v12, (char **)&v19, 0xF6u, 1u, (char *)(v11 + 24));
        LOBYTE(Src) = *(_BYTE *)(v11 + 25);
        v17 = (__int64)L"cr";
        JsonBuilder::AddValue(a2, &v22, 0, (__int64)v12, (char **)&v17, 0xF6u, 1u, (char *)&Src);
        v11 += 32LL;
      }
      while ( v11 != v10 );
    }
  }
  if ( *(_BYTE *)(a1 + 128) != 1 )
  {
    v13 = (__int64)L"ut";
    v14 = 2LL;
    JsonBuilder::AddValue(a2, &v21, 0, a3, (char **)&v13, 0xF9u, 1u, (char *)(a1 + 128));
  }
  result = *(_BYTE *)(a1 + 129);
  if ( result != Microsoft::Diagnostics::TransitionDef::k_defaultTriggerSource )
  {
    LOBYTE(Src) = *(_BYTE *)(a1 + 129);
    v13 = (__int64)L"src";
    v14 = 3LL;
    return (unsigned __int8)JsonBuilder::AddValue(a2, &v21, 0, a3, (char **)&v13, 0xF6u, 1u, (char *)&Src);
  }
  return result;
}
