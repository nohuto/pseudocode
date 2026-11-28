/*
 * XREFs of ?erase@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@@Z @ 0x18039575C
 * Callers:
 *     ?UnpinAppID@VirtualPinnedAppsHandler@@UEAAJPEBG@Z @ 0x180395040 (-UnpinAppID@VirtualPinnedAppsHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180023E0C (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1801ACDD4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

_QWORD *__fastcall std::vector<std::wstring>::erase(__int64 a1, _QWORD *a2, __int64 a3)
{
  void **v3; // rdi
  void **v4; // rsi
  void **v8; // rsi
  _QWORD *result; // rax

  v3 = *(void ***)(a1 + 8);
  v4 = (void **)(a3 + 32);
  if ( (void **)(a3 + 32) != v3 )
  {
    do
    {
      std::wstring::assign(v4 - 4, v4);
      v4 += 4;
    }
    while ( v4 != v3 );
    v3 = *(void ***)(a1 + 8);
  }
  v8 = v3 - 4;
  do
  {
    std::wstring::_Tidy(v8, 1, 0LL);
    v8 += 4;
  }
  while ( v8 != v3 );
  *(_QWORD *)(a1 + 8) -= 32LL;
  result = a2;
  *a2 = a3;
  return result;
}
