/*
 * XREFs of ?Register@DevicesUI@@SAJXZ @ 0x180372CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VDevicesUI@@VFlowUIBase@@V?$StandardCreator@VDevicesUI@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180372164 (-Register@-$ClassInfo@VDevicesUI@@VFlowUIBase@@V-$StandardCreator@VDevicesUI@@@DirectUI@@@Direct.c)
 */

__int64 __fastcall DevicesUI::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<DevicesUI,FlowUIBase,DirectUI::StandardCreator<DevicesUI>>::Register(a1, a2, a3);
}
