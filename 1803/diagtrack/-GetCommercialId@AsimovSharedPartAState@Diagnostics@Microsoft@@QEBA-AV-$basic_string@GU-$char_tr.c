/*
 * XREFs of ?GetCommercialId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000DD70
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x1800529C8 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180010138 (-GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_traits@G@s.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetCommercialId(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::EnterpriseData::GetCommercialId(a1 + 5576);
  return a2;
}
