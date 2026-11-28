/*
 * XREFs of ?_from_value_loop@ScenarioType@Uif@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@J_K@Z @ 0x1800F1250
 * Callers:
 *     ?_from_value_loop@ScenarioType@Uif@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@J_K@Z @ 0x1800F1250 (-_from_value_loop@ScenarioType@Uif@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@J_K@Z.c)
 *     ?_to_string@ScenarioType@Uif@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1800F12BC (-_to_string@ScenarioType@Uif@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 * Callees:
 *     ?_from_value_loop@ScenarioType@Uif@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@J_K@Z @ 0x1800F1250 (-_from_value_loop@ScenarioType@Uif@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@J_K@Z.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::Uif::ScenarioType::_from_value_loop(
        _OWORD *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int128 *v4; // rax
  _OWORD *result; // rax
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 < 4 )
  {
    if ( dword_1802F4218[a3] == (_DWORD)a2 )
    {
      LOBYTE(v6) = 1;
      v4 = &v6;
      *((_QWORD *)&v6 + 1) = a3;
    }
    else
    {
      v4 = (__int128 *)Microsoft::Diagnostics::Uif::ScenarioType::_from_value_loop(&v6, a2, a3 + 1);
    }
    v6 = *v4;
  }
  else
  {
    *((_QWORD *)&v6 + 1) = 0LL;
    LOBYTE(v6) = 0;
  }
  result = a1;
  *a1 = v6;
  return result;
}
