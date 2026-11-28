/*
 * XREFs of ?_from_value_loop@ActionDestination@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x180149E1C
 * Callers:
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x180144BFC (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?_from_value_loop@ActionDestination@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x180149E1C (-_from_value_loop@ActionDestination@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@.c)
 *     ?_from_integral@ActionDestination@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180165394 (-_from_integral@ActionDestination@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 * Callees:
 *     ?_from_value_loop@ActionDestination@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x180149E1C (-_from_value_loop@ActionDestination@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::ActionDestination::_from_value_loop(
        _OWORD *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int128 *v4; // rax
  _OWORD *result; // rax
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 < 3 )
  {
    if ( byte_1802FA140[a3] == (_BYTE)a2 )
    {
      LOBYTE(v6) = 1;
      v4 = &v6;
      *((_QWORD *)&v6 + 1) = a3;
    }
    else
    {
      v4 = (__int128 *)Microsoft::Diagnostics::ActionDestination::_from_value_loop(&v6, a2, a3 + 1);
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
