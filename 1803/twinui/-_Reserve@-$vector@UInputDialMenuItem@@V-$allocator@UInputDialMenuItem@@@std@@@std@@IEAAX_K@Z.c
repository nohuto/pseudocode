/*
 * XREFs of ?_Reserve@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z @ 0x1801F6E94
 * Callers:
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAUInputDialMenuItem@@@Z @ 0x1801F7B44 (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAU.c)
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXAEBUInputDialMenuItem@@@Z @ 0x18020A9B0 (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXAEBUIn.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180058764 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z @ 0x1801F6C60 (-_Reallocate@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z.c)
 */

char *__fastcall std::vector<InputDialMenuItem>::_Reserve(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r9
  char *result; // rax
  __int64 v5; // rdx
  unsigned __int64 v6; // r8
  __int64 v7; // kr08_8
  unsigned __int64 v8; // rcx

  v2 = a1[2];
  v3 = a1[1];
  result = (char *)((unsigned __int64)(v2
                                     - v3
                                     + ((unsigned __int128)((v2 - v3) * (__int128)(__int64)0xC30C30C30C30C30DuLL) >> 64)) >> 63);
  if ( !((v2 - v3) / 168) )
  {
    v5 = (v3 - *a1) / 168;
    if ( v5 == 0x186186186186186LL )
      std::_Xlength_error("vector<T> too long");
    v6 = v5 + 1;
    v7 = v2 - *a1;
    v8 = 0LL;
    if ( 0x186186186186186LL - ((unsigned __int64)(v7 / 168) >> 1) >= v7 / 168 )
      v8 = v7 / 168 + ((unsigned __int64)(v7 / 168) >> 1);
    if ( v8 >= v6 )
      v6 = v8;
    return std::vector<InputDialMenuItem>::_Reallocate(a1, v6);
  }
  return result;
}
