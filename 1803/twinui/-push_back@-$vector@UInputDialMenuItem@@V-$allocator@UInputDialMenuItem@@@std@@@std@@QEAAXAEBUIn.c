/*
 * XREFs of ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXAEBUInputDialMenuItem@@@Z @ 0x18020A9B0
 * Callers:
 *     ?_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEAV23@@Z @ 0x18020609C (-_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180206DAC (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x1801F0520 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 *     ?_Reserve@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z @ 0x1801F6E94 (-_Reserve@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
InputDialMenuItem *__fastcall std::vector<InputDialMenuItem>::push_back(
        __int64 *a1,
        const struct InputDialMenuItem *a2)
{
  InputDialMenuItem *v4; // rcx
  __int64 v6; // r8
  __int64 v7; // rsi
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
    result = InputDialMenuItem::InputDialMenuItem(v4, (const struct InputDialMenuItem *)(v6 + 168 * v7));
  }
  else
  {
    if ( v4 == (InputDialMenuItem *)a1[2] )
    {
      std::vector<InputDialMenuItem>::_Reserve(a1);
      v4 = (InputDialMenuItem *)a1[1];
    }
    result = InputDialMenuItem::InputDialMenuItem(v4, a2);
  }
  a1[1] += 168LL;
  return result;
}
