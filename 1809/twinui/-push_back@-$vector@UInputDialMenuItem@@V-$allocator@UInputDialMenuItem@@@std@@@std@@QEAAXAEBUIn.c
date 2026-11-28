/*
 * XREFs of ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXAEBUInputDialMenuItem@@@Z @ 0x18027C0BC
 * Callers:
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1800AB5E0 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEAV23@@Z @ 0x180277D5C (-_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x180262920 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 *     ?_Reserve@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z @ 0x180268C94 (-_Reserve@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z.c)
 */

InputDialMenuItem *__fastcall std::vector<InputDialMenuItem>::push_back(
        __int64 *a1,
        const struct InputDialMenuItem *a2)
{
  InputDialMenuItem *v4; // rcx
  __int64 v6; // r8
  __int64 v7; // rsi
  const struct InputDialMenuItem *v8; // rdx
  InputDialMenuItem *result; // rax

  v4 = (InputDialMenuItem *)a1[1];
  if ( a2 < v4 && *a1 <= (unsigned __int64)a2 )
  {
    v6 = *a1;
    v7 = ((__int64)a2 - *a1) / 168;
    if ( v4 == (InputDialMenuItem *)a1[2] )
    {
      std::vector<InputDialMenuItem>::_Reserve(a1);
      v6 = *a1;
      v4 = (InputDialMenuItem *)a1[1];
    }
    v8 = (const struct InputDialMenuItem *)(v6 + 168 * v7);
  }
  else
  {
    if ( v4 == (InputDialMenuItem *)a1[2] )
    {
      std::vector<InputDialMenuItem>::_Reserve(a1);
      v4 = (InputDialMenuItem *)a1[1];
    }
    v8 = a2;
  }
  result = InputDialMenuItem::InputDialMenuItem(v4, v8);
  a1[1] += 168LL;
  return result;
}
