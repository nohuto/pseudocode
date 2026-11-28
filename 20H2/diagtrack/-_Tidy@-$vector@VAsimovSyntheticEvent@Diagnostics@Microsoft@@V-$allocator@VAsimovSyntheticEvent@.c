/*
 * XREFs of ?_Tidy@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801507F0
 * Callers:
 *     ??1SyntheticEventStorage@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801507C4 (--1SyntheticEventStorage@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801530D4 (--1-$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSyntheticEvent@Diag.c)
 *     ?DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ @ 0x18016A2C8 (-DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@0AEAV?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@@Z @ 0x180169A10 (--$_Destroy_range@V-$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVA.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy(char **a1)
{
  char *v1; // rdi

  v1 = *a1;
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>(*a1, a1[1]);
    std::_Deallocate<16,0>(v1, (const struct std::nothrow_t *)(1040 * ((a1[2] - v1) / 1040)));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
