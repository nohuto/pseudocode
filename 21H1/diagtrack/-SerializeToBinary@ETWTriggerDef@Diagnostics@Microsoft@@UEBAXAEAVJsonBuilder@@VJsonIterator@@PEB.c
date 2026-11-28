/*
 * XREFs of ?SerializeToBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180147E50
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180042C90 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180043090 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?SerializeToBinary@ITriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801480B0 (-SerializeToBinary@ITriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::ETWTriggerDef::SerializeToBinary(__int64 a1, char **a2, _OWORD *a3)
{
  char *v6; // rcx
  _OWORD *result; // rax
  char *v8; // rbx
  __int64 v9[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v10; // [rsp+50h] [rbp-10h] BYREF
  char Src; // [rsp+90h] [rbp+30h] BYREF

  *(_OWORD *)v9 = *a3;
  Microsoft::Diagnostics::ITriggerDef::SerializeToBinary(a1, a2, v9);
  if ( *(_BYTE *)(a1 + 89) != Microsoft::Diagnostics::ETWTriggerDef::k_defaultEtwTriggerType )
  {
    Src = *(_BYTE *)(a1 + 89);
    v9[0] = (__int64)L"tr";
    v9[1] = 2LL;
    JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (char **)v9, 0xF6u, 1u, &Src);
  }
  v9[0] = (__int64)L"pv";
  v9[1] = 2LL;
  JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (char **)v9, 0xFBu, 0x10u, (char *)(a1 + 56));
  if ( *(_BYTE *)(a1 + 89) == 1 )
  {
    v6 = (char *)(a1 + 16);
    if ( *(_QWORD *)(a1 + 40) >= 8uLL )
      v6 = *(char **)v6;
    v9[0] = (__int64)L"n";
    v9[1] = 1LL;
    result = JsonImplementType<wchar_t *>::AddValue(&v10, (size_t)a2, 0, (__int64)a3, (char **)v9, v6);
  }
  else
  {
    v9[0] = (__int64)L"id";
    v9[1] = 2LL;
    JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (char **)v9, 0xF6u, 4u, (char *)(a1 + 72));
    v9[0] = (__int64)L"v";
    v9[1] = 1LL;
    result = JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (char **)v9, 0xF6u, 4u, (char *)(a1 + 76));
  }
  if ( *(_QWORD *)(a1 + 80) )
  {
    v9[0] = (__int64)L"kw";
    v9[1] = 2LL;
    result = JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (char **)v9, 0xF6u, 8u, (char *)(a1 + 80));
  }
  v8 = (char *)(a1 + 88);
  if ( *v8 != -1 )
  {
    v9[0] = (__int64)L"lv";
    v9[1] = 2LL;
    return JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (char **)v9, 0xF6u, 1u, v8);
  }
  return result;
}
