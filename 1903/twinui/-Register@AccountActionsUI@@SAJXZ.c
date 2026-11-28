/*
 * XREFs of ?Register@AccountActionsUI@@SAJXZ @ 0x180382DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VAccountActionsUI@@VElement@DirectUI@@V?$EmptyCreator@VAccountActionsUI@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180382C70 (-Register@-$ClassInfo@VAccountActionsUI@@VElement@DirectUI@@V-$EmptyCreator@VAccountActionsUI@@@.c)
 */

__int64 __fastcall AccountActionsUI::Register(
        _RTL_CRITICAL_SECTION *a1,
        DirectUI::IClassInfo *a2,
        const DirectUI::PropertyInfo **a3,
        unsigned int a4)
{
  return DirectUI::ClassInfo<AccountActionsUI,DirectUI::Element,DirectUI::EmptyCreator<AccountActionsUI>>::Register(
           a1,
           a2,
           a3,
           a4);
}
