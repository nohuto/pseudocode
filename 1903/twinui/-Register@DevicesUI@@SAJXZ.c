/*
 * XREFs of ?Register@DevicesUI@@SAJXZ @ 0x1803A6A70
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VDevicesUI@@VFlowUIBase@@V?$StandardCreator@VDevicesUI@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803A5EE4 (-Register@-$ClassInfo@VDevicesUI@@VFlowUIBase@@V-$StandardCreator@VDevicesUI@@@DirectUI@@@Direct.c)
 */

__int64 __fastcall DevicesUI::Register(
        _RTL_CRITICAL_SECTION *a1,
        DirectUI::IClassInfo *a2,
        const DirectUI::PropertyInfo **a3,
        unsigned int a4)
{
  return DirectUI::ClassInfo<DevicesUI,FlowUIBase,DirectUI::StandardCreator<DevicesUI>>::Register(a1, a2, a3, a4);
}
