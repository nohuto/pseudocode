/*
 * XREFs of ?_Change_array@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUPropertyKey@Diagnostics@Microsoft@@_K1@Z @ 0x18010BCF8
 * Callers:
 *     ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18010BBC4 (--$_Emplace_reallocate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@_ea_18010BBC4.c)
 *     ??$_Emplace_reallocate@AEB_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEB_K@Z @ 0x1801FF16C (--$_Emplace_reallocate@AEB_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UProperty.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Destroy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUXboxUser@Diagnostics@Microsoft@@0@Z @ 0x18007C248 (-_Destroy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax

  if ( *(_QWORD *)a1 )
  {
    std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy(a1, *(char ***)a1, *(char ***)(a1 + 8));
    std::_Deallocate<16,0>(
      *(char **)a1,
      (const struct std::nothrow_t *)(40 * ((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 40LL)));
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 40 * a3;
  result = 5 * a4;
  *(_QWORD *)(a1 + 16) = a2 + 40 * a4;
  return result;
}
