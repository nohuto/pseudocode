/*
 * XREFs of ?Register@PermissionsUI@@SAJXZ @ 0x180455190
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VPermissionsUI@@VElement@DirectUI@@V?$EmptyCreator@VPermissionsUI@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18045503C (-Register@-$ClassInfo@VPermissionsUI@@VElement@DirectUI@@V-$EmptyCreator@VPermissionsUI@@@3@@Dir.c)
 */

__int64 __fastcall PermissionsUI::Register(
        _RTL_CRITICAL_SECTION *a1,
        DirectUI::IClassInfo *a2,
        const DirectUI::PropertyInfo **a3,
        unsigned int a4)
{
  return DirectUI::ClassInfo<PermissionsUI,DirectUI::Element,DirectUI::EmptyCreator<PermissionsUI>>::Register(
           a1,
           a2,
           a3,
           a4);
}
