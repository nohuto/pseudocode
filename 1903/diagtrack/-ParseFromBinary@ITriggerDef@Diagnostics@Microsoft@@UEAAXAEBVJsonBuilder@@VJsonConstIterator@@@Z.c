/*
 * XREFs of ?ParseFromBinary@ITriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801AF710
 * Callers:
 *     ?ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801CA860 (-ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801CE1B0 (-ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801CEF40 (-ParseFromBinary@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIter.c)
 * Callees:
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x18014A564 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?_from_integral@TriggerType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801AF7E4 (-_from_integral@TriggerType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ITriggerDef::ParseFromBinary(__int64 a1, __int64 a2, __int128 *a3)
{
  __int128 v3; // xmm1
  _BYTE *v5; // rax
  __int64 v6; // rdx
  __m128i v8; // [rsp+30h] [rbp-28h] BYREF
  __int128 v9; // [rsp+40h] [rbp-18h] BYREF
  char v10; // [rsp+70h] [rbp+18h] BYREF

  v3 = *a3;
  v10 = 0;
  v8 = *(__m128i *)&off_18029E770;
  v9 = v3;
  LOBYTE(v5) = Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
                 a2,
                 (__int64)&v9,
                 &v8,
                 0,
                 &v10);
  if ( (_BYTE)v5 )
  {
    LOBYTE(v6) = v10;
    v5 = (_BYTE *)Microsoft::Diagnostics::TriggerType::_from_integral(&v10, v6);
    *(_BYTE *)(a1 + 48) = *v5;
  }
  return (char)v5;
}
