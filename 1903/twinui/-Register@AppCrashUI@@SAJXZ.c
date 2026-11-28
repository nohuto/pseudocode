/*
 * XREFs of ?Register@AppCrashUI@@SAJXZ @ 0x180334680
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VAppCrashUI@@VHWNDElement@DirectUI@@V?$StandardCreator@VAppCrashUI@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180334514 (-Register@-$ClassInfo@VAppCrashUI@@VHWNDElement@DirectUI@@V-$StandardCreator@VAppCrashUI@@@3@@Di.c)
 */

__int64 __fastcall AppCrashUI::Register(
        _RTL_CRITICAL_SECTION *a1,
        DirectUI::IClassInfo *a2,
        const DirectUI::PropertyInfo **a3,
        unsigned int a4)
{
  return DirectUI::ClassInfo<AppCrashUI,DirectUI::HWNDElement,DirectUI::StandardCreator<AppCrashUI>>::Register(
           a1,
           a2,
           a3,
           a4);
}
