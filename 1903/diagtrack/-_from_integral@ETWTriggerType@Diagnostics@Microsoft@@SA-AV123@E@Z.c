/*
 * XREFs of ?_from_integral@ETWTriggerType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801CBC4C
 * Callers:
 *     ?LoadFromJson@ETWTriggerDef@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801CA294 (-LoadFromJson@ETWTriggerDef@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801CA860 (-ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C870 (_CxxThrowException_0.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x180071C3C (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?_from_value_loop@ETWTriggerType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1801CBCD4 (-_from_value_loop@ETWTriggerType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::ETWTriggerType::_from_integral(__int64 a1, __int64 a2)
{
  _BYTE *v2; // r9
  __m128i pExceptionObject; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v5[24]; // [rsp+40h] [rbp-18h] BYREF
  __int16 v6; // [rsp+70h] [rbp+18h]

  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::ETWTriggerType::_from_value_loop(v5, a2, 0LL, a1);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    LOBYTE(v6) = 1;
    HIBYTE(v6) = byte_1802FBB64[pExceptionObject.m128i_i64[1]];
  }
  else
  {
    v6 = 0;
  }
  if ( !(_BYTE)v6 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)&pExceptionObject,
      "ETWTriggerType::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  *v2 = HIBYTE(v6);
  return v2;
}
