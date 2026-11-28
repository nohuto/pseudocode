/*
 * XREFs of ?ParseFromBinary@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180231F00
 * Callers:
 *     <none>
 * Callees:
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800A4AF0 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x1800A61E0 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?ParseFromBinary@ITriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A7E60 (-ParseFromBinary@ITriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x1800F89A0 (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x1801649C4 (_CxxThrowException_0.c)
 *     ?_from_value_loop@AsimovSyntheticType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1802322E0 (-_from_value_loop@AsimovSyntheticType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_.c)
 */

char __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __m128i v6; // xmm1
  __m128i v7; // xmm1
  char result; // al
  __int64 v9; // rdx
  __m128i v10; // [rsp+30h] [rbp-30h] BYREF
  __m128i pExceptionObject; // [rsp+40h] [rbp-20h] BYREF
  __int16 v12; // [rsp+70h] [rbp+10h] BYREF

  v10 = *a3;
  Microsoft::Diagnostics::ITriggerDef::ParseFromBinary(a1, a2, &v10);
  v6 = *a3;
  v10 = *(__m128i *)&off_1802DAB10;
  pExceptionObject = v6;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&pExceptionObject, &v10, 0, a1 + 16);
  v7 = *a3;
  LOBYTE(v12) = 0;
  pExceptionObject = *(__m128i *)&off_1802DAB20;
  v10 = v7;
  result = Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
             a2,
             (__int64)&v10,
             (__int128 *)pExceptionObject.m128i_i8,
             0,
             &v12);
  if ( result )
  {
    LOBYTE(v9) = v12;
    pExceptionObject = *(__m128i *)Microsoft::Diagnostics::AsimovSyntheticType::_from_value_loop(&v10, v9, 0LL);
    if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
    {
      LOBYTE(v12) = 1;
      HIBYTE(v12) = byte_18030B368[pExceptionObject.m128i_i64[1]];
    }
    else
    {
      v12 = 0;
    }
    if ( !(_BYTE)v12 )
    {
      std::logic_error::logic_error(
        (std::logic_error *)&pExceptionObject,
        "AsimovSyntheticType::_from_integral: invalid argument");
      throw (std::runtime_error *)&pExceptionObject;
    }
    LOBYTE(v12) = 1;
    result = 1;
    *(_WORD *)(a1 + 56) = v12;
  }
  return result;
}
