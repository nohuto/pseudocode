/*
 * XREFs of ?SerializeToBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801C4BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SerializeToBinary@ITriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801B0F40 (-SerializeToBinary@ITriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWTriggerDef::SerializeToBinary(__int64 a1, int a2, __int128 *a3)
{
  int v3; // edi
  _QWORD *v6; // rcx
  __int64 v7; // rax
  __int64 result; // rax
  _BYTE *v9; // rbx
  __int128 v10; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v11[16]; // [rsp+50h] [rbp-10h] BYREF
  char v12; // [rsp+90h] [rbp+30h] BYREF

  v3 = (int)a3;
  v10 = *a3;
  Microsoft::Diagnostics::ITriggerDef::SerializeToBinary(a1, a2, (int)&v10);
  if ( *(_BYTE *)(a1 + 89) != Microsoft::Diagnostics::ETWTriggerDef::k_defaultEtwTriggerType )
  {
    v12 = *(_BYTE *)(a1 + 89);
    *(_QWORD *)&v10 = L"tr";
    *((_QWORD *)&v10 + 1) = 2LL;
    JsonBuilder::AddValue(a2, (unsigned int)v11, 0, v3, (__int64)&v10, 246, 1, (__int64)&v12);
  }
  *(_QWORD *)&v10 = L"pv";
  *((_QWORD *)&v10 + 1) = 2LL;
  JsonBuilder::AddValue(a2, (unsigned int)v11, 0, v3, (__int64)&v10, 251, 16, a1 + 56);
  if ( *(_BYTE *)(a1 + 89) == 1 )
  {
    v6 = (_QWORD *)(a1 + 16);
    if ( *(_QWORD *)(a1 + 40) >= 8uLL )
      v6 = (_QWORD *)*v6;
    *(_QWORD *)&v10 = L"n";
    v7 = -1LL;
    *((_QWORD *)&v10 + 1) = 1LL;
    do
      ++v7;
    while ( *((_WORD *)v6 + v7) );
    result = JsonBuilder::AddValue(a2, (unsigned int)v11, 0, v3, (__int64)&v10, 245, 2 * (int)v7, (__int64)v6);
  }
  else
  {
    *(_QWORD *)&v10 = Microsoft::Diagnostics::ETWTriggerDef::k_eventIdJsonName;
    *((_QWORD *)&v10 + 1) = 2LL;
    JsonBuilder::AddValue(a2, (unsigned int)v11, 0, v3, (__int64)&v10, 246, 4, a1 + 72);
    *(_QWORD *)&v10 = L"v";
    *((_QWORD *)&v10 + 1) = 1LL;
    result = JsonBuilder::AddValue(a2, (unsigned int)v11, 0, v3, (__int64)&v10, 246, 4, a1 + 76);
  }
  if ( *(_QWORD *)(a1 + 80) )
  {
    *(_QWORD *)&v10 = L"kw";
    *((_QWORD *)&v10 + 1) = 2LL;
    result = JsonBuilder::AddValue(a2, (unsigned int)v11, 0, v3, (__int64)&v10, 246, 8, a1 + 80);
  }
  v9 = (_BYTE *)(a1 + 88);
  if ( *v9 != 0xFF )
  {
    *(_QWORD *)&v10 = L"lv";
    *((_QWORD *)&v10 + 1) = 2LL;
    return JsonBuilder::AddValue(a2, (unsigned int)v11, 0, v3, (__int64)&v10, 246, 1, (__int64)v9);
  }
  return result;
}
