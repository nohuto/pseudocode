/*
 * XREFs of ?empty@?$basic_string_view@GU?$char_traits@G@std@@@std@@QEBA_NXZ @ 0x180013584
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18010B444 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV-$basic_string@GU-$char_trai.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::basic_string_view<unsigned short>::empty(__int64 a1)
{
  return *(_QWORD *)(a1 + 8) == 0LL;
}
