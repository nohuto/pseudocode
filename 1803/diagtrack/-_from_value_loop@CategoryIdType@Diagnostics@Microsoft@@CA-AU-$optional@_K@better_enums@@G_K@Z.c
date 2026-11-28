/*
 * XREFs of ?_from_value_loop@CategoryIdType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x180116A44
 * Callers:
 *     ?Parse@ScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@_N@Z @ 0x180110374 (-Parse@ScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAV.c)
 *     ?_from_value_loop@CategoryIdType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x180116A44 (-_from_value_loop@CategoryIdType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G_K@Z.c)
 * Callees:
 *     ?_from_value_loop@CategoryIdType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x180116A44 (-_from_value_loop@CategoryIdType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G_K@Z.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::CategoryIdType::_from_value_loop(
        _OWORD *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int128 *v4; // rax
  _OWORD *result; // rax
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 < 3 )
  {
    if ( word_180246E90[a3] == (_WORD)a2 )
    {
      LOBYTE(v6) = 1;
      v4 = &v6;
      *((_QWORD *)&v6 + 1) = a3;
    }
    else
    {
      v4 = (__int128 *)Microsoft::Diagnostics::CategoryIdType::_from_value_loop(&v6, a2, a3 + 1);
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
