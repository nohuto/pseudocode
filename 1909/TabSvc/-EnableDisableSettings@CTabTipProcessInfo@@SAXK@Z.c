/*
 * XREFs of ?EnableDisableSettings@CTabTipProcessInfo@@SAXK@Z @ 0x18001E34C
 * Callers:
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x18001A808 (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTabTipProcessInfo::EnableDisableSettings(int a1)
{
  CTabTipProcessInfo::_AddRemoveUserAgentStringKey(a1 != 0);
}
