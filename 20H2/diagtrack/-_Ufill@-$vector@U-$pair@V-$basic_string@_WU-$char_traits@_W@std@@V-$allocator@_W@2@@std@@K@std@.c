/*
 * XREFs of ?_Ufill@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@2@PEAU32@_KU_Value_init_tag@2@@Z @ 0x180044B5C
 * Callers:
 *     ?resize@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAAX_K@Z @ 0x1800448D4 (-resize@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKey@Diagnostics@Microsoft@@0AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x180044BA4 (--$_Destroy_range@V-$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKe.c)
 */

_QWORD *__fastcall std::vector<std::pair<std::wstring,unsigned long>>::_Ufill(__int64 a1, _QWORD *a2, __int64 a3)
{
  for ( ; a3; --a3 )
  {
    a2[2] = 0LL;
    a2[3] = 7LL;
    *(_WORD *)a2 = 0;
    *((_DWORD *)a2 + 8) = 0;
    a2 += 5;
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>>(a2);
  return a2;
}
