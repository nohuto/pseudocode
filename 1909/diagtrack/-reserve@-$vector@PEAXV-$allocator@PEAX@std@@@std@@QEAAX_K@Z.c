/*
 * XREFs of ?reserve@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX_K@Z @ 0x18011D24C
 * Callers:
 *     ??0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180109CA4 (--0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801153F8 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Reallocate_exactly@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAX_K@Z @ 0x18011C2C8 (-_Reallocate_exactly@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<void *>::reserve(_QWORD *a1)
{
  unsigned __int64 result; // rax

  result = (__int64)(a1[2] - *a1) >> 3;
  if ( result < 0xC )
    return std::vector<void *>::_Reallocate_exactly((__int64)a1);
  return result;
}
