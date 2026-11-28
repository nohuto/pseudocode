/*
 * XREFs of ??$emplace_back@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@1@$$QEAV21@@Z @ 0x180223B30
 * Callers:
 *     ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180224B9C (-LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
        __int64 a1,
        __int64 *a2)
{
  __int64 *v2; // r9
  __int64 v3; // rax
  unsigned __int64 result; // rax

  v2 = *(__int64 **)(a1 + 8);
  if ( *(__int64 **)(a1 + 16) == v2 )
    return std::vector<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>::_Emplace_reallocate<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
             (char **)a1,
             *(char **)(a1 + 8),
             a2);
  v3 = *a2;
  *a2 = 0LL;
  *v2 = v3;
  result = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 8;
  return result;
}
