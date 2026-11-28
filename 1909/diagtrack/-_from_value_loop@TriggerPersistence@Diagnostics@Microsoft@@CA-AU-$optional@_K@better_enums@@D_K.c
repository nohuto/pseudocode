/*
 * XREFs of ?_from_value_loop@TriggerPersistence@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@D_K@Z @ 0x1800B6BDC
 * Callers:
 *     ?ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@CAXAEBVITriggerInst@23@_KV?$bitset@$04@std@@@Z @ 0x18001BAC4 (-ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@CAXAEBVITriggerInst@23@_KV-$bitset@$0.c)
 *     ?_from_value_loop@TriggerPersistence@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@D_K@Z @ 0x1800B6BDC (-_from_value_loop@TriggerPersistence@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@D_K.c)
 *     ?_from_integral@TriggerPersistence@Diagnostics@Microsoft@@SA?AV123@D@Z @ 0x1801C1764 (-_from_integral@TriggerPersistence@Diagnostics@Microsoft@@SA-AV123@D@Z.c)
 * Callees:
 *     ?_from_value_loop@TriggerPersistence@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@D_K@Z @ 0x1800B6BDC (-_from_value_loop@TriggerPersistence@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@D_K.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::TriggerPersistence::_from_value_loop(
        _OWORD *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int128 *v4; // rax
  _OWORD *result; // rax
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 < 2 )
  {
    if ( byte_1802F2454[a3] == (_BYTE)a2 )
    {
      LOBYTE(v6) = 1;
      v4 = &v6;
      *((_QWORD *)&v6 + 1) = a3;
    }
    else
    {
      v4 = (__int128 *)Microsoft::Diagnostics::TriggerPersistence::_from_value_loop(&v6, a2, a3 + 1);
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
