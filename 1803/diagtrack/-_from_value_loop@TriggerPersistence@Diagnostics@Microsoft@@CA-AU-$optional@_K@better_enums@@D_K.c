/*
 * XREFs of ?_from_value_loop@TriggerPersistence@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@D_K@Z @ 0x180166790
 * Callers:
 *     ?_from_integral@TriggerPersistence@Diagnostics@Microsoft@@SA?AV123@D@Z @ 0x180166640 (-_from_integral@TriggerPersistence@Diagnostics@Microsoft@@SA-AV123@D@Z.c)
 *     ?_from_value_loop@TriggerPersistence@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@D_K@Z @ 0x180166790 (-_from_value_loop@TriggerPersistence@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@D_K.c)
 * Callees:
 *     ?_from_value_loop@TriggerPersistence@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@D_K@Z @ 0x180166790 (-_from_value_loop@TriggerPersistence@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@D_K.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::TriggerPersistence::_from_value_loop(
        _OWORD *a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4)
{
  __int128 *v5; // rax
  _OWORD *result; // rax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 < 2 )
  {
    if ( byte_18024B8F8[a3] == (_BYTE)a2 )
    {
      LOBYTE(v7) = 1;
      v5 = &v7;
      *((_QWORD *)&v7 + 1) = a3;
    }
    else
    {
      v5 = (__int128 *)Microsoft::Diagnostics::TriggerPersistence::_from_value_loop(&v7, a2, a3 + 1, a4);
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
