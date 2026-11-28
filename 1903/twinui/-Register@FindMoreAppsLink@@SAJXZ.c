/*
 * XREFs of ?Register@FindMoreAppsLink@@SAJXZ @ 0x1803A6AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VFindMoreAppsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VFindMoreAppsLink@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803A617C (-Register@-$ClassInfo@VFindMoreAppsLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VFindMoreA.c)
 */

__int64 __fastcall FindMoreAppsLink::Register(
        _RTL_CRITICAL_SECTION *a1,
        DirectUI::IClassInfo *a2,
        const DirectUI::PropertyInfo **a3,
        unsigned int a4)
{
  return DirectUI::ClassInfo<FindMoreAppsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<FindMoreAppsLink>>::Register(
           a1,
           a2,
           a3,
           a4);
}
