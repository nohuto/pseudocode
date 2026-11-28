/*
 * XREFs of ?_from_value_loop@ScriptNodeType@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x1801383CC
 * Callers:
 *     ?SymbolNameToScriptNodeType@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?BVScriptNodeType@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180134B34 (-SymbolNameToScriptNodeType@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-BVScriptNodeType@@AEBV-.c)
 *     ?_from_value_loop@ScriptNodeType@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x1801383CC (-_from_value_loop@ScriptNodeType@@CA-AU-$optional@_K@better_enums@@K_K@Z.c)
 * Callees:
 *     ?_from_value_loop@ScriptNodeType@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x1801383CC (-_from_value_loop@ScriptNodeType@@CA-AU-$optional@_K@better_enums@@K_K@Z.c)
 */

_OWORD *__fastcall ScriptNodeType::_from_value_loop(_OWORD *a1, __int64 a2, unsigned __int64 a3)
{
  __int128 *v4; // rax
  _OWORD *result; // rax
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 < 0x1E )
  {
    if ( dword_180248550[a3] == (_DWORD)a2 )
    {
      LOBYTE(v6) = 1;
      v4 = &v6;
      *((_QWORD *)&v6 + 1) = a3;
    }
    else
    {
      v4 = (__int128 *)ScriptNodeType::_from_value_loop(&v6, a2, a3 + 1);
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
