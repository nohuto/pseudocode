/*
 * XREFs of ?SerializeToBinary@TransitionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18015E9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBVPropertySelector@23@@Z @ 0x18015E844 (-SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F736C (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

char __fastcall Microsoft::Diagnostics::TransitionDef::SerializeToBinary(__int64 a1, int a2, int a3)
{
  _QWORD *v5; // rcx
  __int64 v7; // rax
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 v10; // r15
  __int64 v11; // r14
  char result; // al
  __int128 v13; // [rsp+48h] [rbp-59h] BYREF
  const wchar_t *v14; // [rsp+58h] [rbp-49h] BYREF
  __int64 v15; // [rsp+60h] [rbp-41h]
  __int128 v16; // [rsp+68h] [rbp-39h] BYREF
  _BYTE v17[16]; // [rsp+78h] [rbp-29h] BYREF
  const wchar_t *v18; // [rsp+88h] [rbp-19h] BYREF
  __int64 v19; // [rsp+90h] [rbp-11h]
  const wchar_t *v20; // [rsp+98h] [rbp-9h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-1h]
  _BYTE v22[16]; // [rsp+A8h] [rbp+7h] BYREF
  _BYTE v23[16]; // [rsp+B8h] [rbp+17h] BYREF
  char v24; // [rsp+C8h] [rbp+27h] BYREF
  __int16 v25; // [rsp+108h] [rbp+67h] BYREF

  v5 = (_QWORD *)(a1 + 16);
  if ( v5[3] >= 8uLL )
    v5 = (_QWORD *)*v5;
  *(_QWORD *)&v13 = L"tn";
  v7 = -1LL;
  *((_QWORD *)&v13 + 1) = 2LL;
  do
    ++v7;
  while ( *((_WORD *)v5 + v7) );
  JsonBuilder::AddValue(a2, (unsigned int)v17, 0, a3, (__int64)&v13, 245, 2 * v7, (__int64)v5);
  *(_QWORD *)&v13 = L"e";
  *((_QWORD *)&v13 + 1) = 1LL;
  JsonBuilder::AddValue(a2, (unsigned int)&v16, 0, a3, (__int64)&v13, 255, 0, 0LL);
  v25 = *(_WORD *)(a1 + 56);
  *(_QWORD *)&v13 = L"ty";
  *((_QWORD *)&v13 + 1) = 2LL;
  JsonBuilder::AddValue(a2, (unsigned int)v17, 0, (unsigned int)&v16, (__int64)&v13, 246, 2, (__int64)&v25);
  *(_QWORD *)&v13 = L"h";
  *((_QWORD *)&v13 + 1) = 1LL;
  JsonBuilder::AddValue(a2, (unsigned int)v17, 0, (unsigned int)&v16, (__int64)&v13, 246, 8, a1 + 64);
  if ( *(_QWORD *)(a1 + 72) != *(_QWORD *)(a1 + 80) )
  {
    *(_QWORD *)&v16 = L"fs";
    *((_QWORD *)&v16 + 1) = 2LL;
    JsonBuilder::AddValue(a2, (unsigned int)v17, 0, a3, (__int64)&v16, 254, 0, 0LL);
    v8 = *(_QWORD *)(a1 + 80);
    v9 = *(_QWORD *)(a1 + 72);
    if ( v9 != v8 )
    {
      *((_QWORD *)&v16 + 1) = 0LL;
      *(_QWORD *)&v16 = &pwsz;
      v19 = 3LL;
      v21 = 2LL;
      v15 = 1LL;
      do
      {
        JsonBuilder::AddValue(a2, (unsigned int)&v13, 0, (unsigned int)v17, (__int64)&v16, 255, 0, 0LL);
        v18 = L"str";
        JsonBuilder::AddValue(a2, (unsigned int)&v24, 0, (unsigned int)&v13, (__int64)&v18, 249, 1, v9);
        v25 = *(_WORD *)(v9 + 8);
        v20 = L"ty";
        JsonBuilder::AddValue(a2, (unsigned int)v23, 0, (unsigned int)&v13, (__int64)&v20, 246, 2, (__int64)&v25);
        v14 = L"h";
        JsonBuilder::AddValue(a2, (unsigned int)v22, 0, (unsigned int)&v13, (__int64)&v14, 246, 8, v9 + 16);
        v9 += 24LL;
      }
      while ( v9 != v8 );
    }
  }
  if ( *(_BYTE *)(a1 + 96) != 0xFD )
  {
    v14 = L"ta";
    v15 = 2LL;
    JsonBuilder::AddValue(a2, (unsigned int)v22, 0, a3, (__int64)&v14, 246, 1, a1 + 96);
  }
  if ( *(_QWORD *)(a1 + 104) != *(_QWORD *)(a1 + 112) )
  {
    v14 = L"tf";
    v15 = 2LL;
    JsonBuilder::AddValue(a2, (unsigned int)v17, 0, a3, (__int64)&v14, 254, 0, 0LL);
    v10 = *(_QWORD *)(a1 + 112);
    v11 = *(_QWORD *)(a1 + 104);
    if ( v11 != v10 )
    {
      v15 = 0LL;
      v14 = (const wchar_t *)&pwsz;
      v21 = 2LL;
      v19 = 2LL;
      do
      {
        JsonBuilder::AddValue(a2, (unsigned int)&v13, 0, (unsigned int)v17, (__int64)&v14, 255, 0, 0LL);
        v16 = v13;
        Microsoft::Diagnostics::ScenarioObjectCache::SerializePropertySelector(a2, (int)&v16, (__int64 **)v11);
        v20 = L"bi";
        JsonBuilder::AddValue(a2, (unsigned int)v22, 0, (unsigned int)&v13, (__int64)&v20, 246, 1, v11 + 24);
        LOBYTE(v25) = *(_BYTE *)(v11 + 25);
        v18 = L"cr";
        JsonBuilder::AddValue(a2, (unsigned int)v23, 0, (unsigned int)&v13, (__int64)&v18, 246, 1, (__int64)&v25);
        v11 += 32LL;
      }
      while ( v11 != v10 );
    }
  }
  if ( *(_BYTE *)(a1 + 128) != 1 )
  {
    v14 = L"ut";
    v15 = 2LL;
    JsonBuilder::AddValue(a2, (unsigned int)v22, 0, a3, (__int64)&v14, 249, 1, a1 + 128);
  }
  result = *(_BYTE *)(a1 + 129);
  if ( result != Microsoft::Diagnostics::TransitionDef::k_defaultTriggerSource )
  {
    LOBYTE(v25) = *(_BYTE *)(a1 + 129);
    v14 = L"src";
    v15 = 3LL;
    return JsonBuilder::AddValue(a2, (unsigned int)v22, 0, a3, (__int64)&v14, 246, 1, (__int64)&v25);
  }
  return result;
}
