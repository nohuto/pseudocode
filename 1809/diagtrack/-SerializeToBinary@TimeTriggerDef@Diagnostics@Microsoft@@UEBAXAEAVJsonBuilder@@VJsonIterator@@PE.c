/*
 * XREFs of ?SerializeToBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801C80F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SerializeToBinary@ITriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801B0F40 (-SerializeToBinary@ITriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TimeTriggerDef::SerializeToBinary(__int64 a1, int a2, __int128 *a3)
{
  int v3; // edi
  _QWORD *v6; // r9
  __int64 v7; // rax
  __int128 v9; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v10[16]; // [rsp+50h] [rbp-10h] BYREF

  v3 = (int)a3;
  v9 = *a3;
  Microsoft::Diagnostics::ITriggerDef::SerializeToBinary(a1, a2, (int)&v9);
  v6 = (_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 40) >= 8uLL )
    v6 = (_QWORD *)*v6;
  *(_QWORD *)&v9 = L"n";
  v7 = -1LL;
  *((_QWORD *)&v9 + 1) = 1LL;
  do
    ++v7;
  while ( *((_WORD *)v6 + v7) );
  JsonBuilder::AddValue(a2, (unsigned int)v10, 0, v3, (__int64)&v9, 245, 2 * v7, (__int64)v6);
  *(_QWORD *)&v9 = L"dms";
  *((_QWORD *)&v9 + 1) = 3LL;
  JsonBuilder::AddValue(a2, (unsigned int)v10, 0, v3, (__int64)&v9, 246, 8, a1 + 72);
  *(_QWORD *)&v9 = L"ac";
  *((_QWORD *)&v9 + 1) = 2LL;
  JsonBuilder::AddValue(a2, (unsigned int)v10, 0, v3, (__int64)&v9, 249, 1, a1 + 56);
  *(_QWORD *)&v9 = Microsoft::Diagnostics::ETWTriggerDef::k_eventIdJsonName;
  *((_QWORD *)&v9 + 1) = 2LL;
  JsonBuilder::AddValue(a2, (unsigned int)v10, 0, v3, (__int64)&v9, 251, 16, a1 + 80);
  *(_QWORD *)&v9 = L"st";
  *((_QWORD *)&v9 + 1) = 2LL;
  JsonBuilder::AddValue(a2, (unsigned int)v10, 0, v3, (__int64)&v9, 246, 1, a1 + 57);
  *(_QWORD *)&v9 = L"tn";
  *((_QWORD *)&v9 + 1) = 2LL;
  return JsonBuilder::AddValue(a2, (unsigned int)v10, 0, v3, (__int64)&v9, 246, 8, a1 + 64);
}
