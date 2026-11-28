/*
 * XREFs of ?GetNamespace@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1801AEA10
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VAsimovSyntheticType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801CED64 (-GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA-AV-$basic_string_view@_WU-$ch.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::GetNamespace(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespaceForType(a2, *(unsigned __int16 *)(a1 + 896));
  return a2;
}
