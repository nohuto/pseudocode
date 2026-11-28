/*
 * XREFs of ?_from_integral@DiagTrackStatus@EnumDetails@Utils@Diagnostics@Microsoft@@SA?AV12345@F@Z @ 0x1800946DC
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x180059364 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?_from_value_loop@DiagTrackStatus@EnumDetails@Utils@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1800947F4 (-_from_value_loop@DiagTrackStatus@EnumDetails@Utils@Diagnostics@Microsoft@@CA-AU-$optional@_K@be.c)
 */

_WORD *__fastcall Microsoft::Diagnostics::Utils::EnumDetails::DiagTrackStatus::_from_integral(__int64 a1, __int64 a2)
{
  _WORD *v2; // r9
  __m128i pExceptionObject; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v5[24]; // [rsp+40h] [rbp-18h] BYREF
  char v6; // [rsp+70h] [rbp+18h]
  __int16 v7; // [rsp+72h] [rbp+1Ah]

  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::Utils::EnumDetails::DiagTrackStatus::_from_value_loop(
                                   v5,
                                   a2,
                                   0LL,
                                   a1);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    v6 = 1;
    v7 = word_1802C0C18[pExceptionObject.m128i_i64[1]];
  }
  else
  {
    v6 = 0;
    v7 = 0;
  }
  if ( !v6 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)&pExceptionObject,
      "DiagTrackStatus::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  *v2 = v7;
  return v2;
}
