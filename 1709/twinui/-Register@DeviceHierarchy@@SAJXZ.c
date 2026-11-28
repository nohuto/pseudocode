/*
 * XREFs of ?Register@DeviceHierarchy@@SAJXZ @ 0x1803D3800
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VDeviceHierarchy@@VFlowUIBase@@V?$StandardCreator@VDeviceHierarchy@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803D2D70 (-Register@-$ClassInfo@VDeviceHierarchy@@VFlowUIBase@@V-$StandardCreator@VDeviceHierarchy@@@Direc.c)
 */

__int64 __fastcall DeviceHierarchy::Register(
        _RTL_CRITICAL_SECTION *a1,
        DirectUI::IClassInfo *a2,
        const DirectUI::PropertyInfo **a3,
        __int64 a4)
{
  return DirectUI::ClassInfo<DeviceHierarchy,FlowUIBase,DirectUI::StandardCreator<DeviceHierarchy>>::Register(
           a1,
           a2,
           a3,
           a4);
}
