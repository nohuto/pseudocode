/*
 * XREFs of ?Register@DevicesUIError@@SAJXZ @ 0x1803A6A90
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VDevicesUIError@@VFlowUIBase@@V?$StandardCreator@VDevicesUIError@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803A6030 (-Register@-$ClassInfo@VDevicesUIError@@VFlowUIBase@@V-$StandardCreator@VDevicesUIError@@@DirectU.c)
 */

__int64 __fastcall DevicesUIError::Register(
        _RTL_CRITICAL_SECTION *a1,
        DirectUI::IClassInfo *a2,
        const DirectUI::PropertyInfo **a3,
        unsigned int a4)
{
  return DirectUI::ClassInfo<DevicesUIError,FlowUIBase,DirectUI::StandardCreator<DevicesUIError>>::Register(
           a1,
           a2,
           a3,
           a4);
}
