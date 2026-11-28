/*
 * XREFs of ?_from_value_loop@NotifyActionSubscriber@EnumDetails@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18029B9A4
 * Callers:
 *     ?_from_integral@NotifyActionSubscriber@EnumDetails@Diagnostics@Microsoft@@SA?AV1234@E@Z @ 0x18029B91C (-_from_integral@NotifyActionSubscriber@EnumDetails@Diagnostics@Microsoft@@SA-AV1234@E@Z.c)
 *     ?_from_value_loop@NotifyActionSubscriber@EnumDetails@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18029B9A4 (-_from_value_loop@NotifyActionSubscriber@EnumDetails@Diagnostics@Microsoft@@CA-AU-$optional@_K@b.c)
 * Callees:
 *     ?_from_value_loop@NotifyActionSubscriber@EnumDetails@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18029B9A4 (-_from_value_loop@NotifyActionSubscriber@EnumDetails@Diagnostics@Microsoft@@CA-AU-$optional@_K@b.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::EnumDetails::NotifyActionSubscriber::_from_value_loop(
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
    if ( byte_18031C524[a3] == (_BYTE)a2 )
    {
      LOBYTE(v7) = 1;
      v5 = &v7;
      *((_QWORD *)&v7 + 1) = a3;
    }
    else
    {
      v5 = (__int128 *)Microsoft::Diagnostics::EnumDetails::NotifyActionSubscriber::_from_value_loop(
                         &v7,
                         a2,
                         a3 + 1,
                         a4);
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
