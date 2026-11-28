/*
 * XREFs of ?_from_value_loop@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18022F1D8
 * Callers:
 *     ?_from_integral@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18022F0C8 (-_from_integral@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?_from_value_loop@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18022F1D8 (-_from_value_loop@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@CA-AU-$optional@_K@bet.c)
 *     ?_is_valid@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@SA_NE@Z @ 0x18022F31C (-_is_valid@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@SA_NE@Z.c)
 *     ?_to_string@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18022F364 (-_to_string@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 * Callees:
 *     ?_from_value_loop@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18022F1D8 (-_from_value_loop@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@CA-AU-$optional@_K@bet.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::DifferentialPrivacyHistogramType::_from_value_loop(
        _OWORD *a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4)
{
  __int128 *v5; // rax
  _OWORD *result; // rax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 < 3 )
  {
    if ( byte_18030E764[a3] == (_BYTE)a2 )
    {
      LOBYTE(v7) = 1;
      v5 = &v7;
      *((_QWORD *)&v7 + 1) = a3;
    }
    else
    {
      v5 = (__int128 *)Microsoft::Diagnostics::DifferentialPrivacyHistogramType::_from_value_loop(&v7, a2, a3 + 1, a4);
    }
    v7 = *v5;
  }
  else
  {
    *((_QWORD *)&v7 + 1) = 0LL;
    LOBYTE(v7) = 0;
  }
  result = a1;
  *a1 = v7;
  return result;
}
