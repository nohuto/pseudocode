/*
 * XREFs of ?SharingUI_Register@@YAJXZ @ 0x1803AE0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VSharingUI@@VFlowUIBase@@V?$StandardCreator@VSharingUI@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803ADF48 (-Register@-$ClassInfo@VSharingUI@@VFlowUIBase@@V-$StandardCreator@VSharingUI@@@DirectUI@@@Direct.c)
 */

__int64 __fastcall SharingUI_Register(
        _RTL_CRITICAL_SECTION *a1,
        DirectUI::IClassInfo *a2,
        const DirectUI::PropertyInfo **a3,
        unsigned int a4)
{
  return DirectUI::ClassInfo<SharingUI,FlowUIBase,DirectUI::StandardCreator<SharingUI>>::Register(a1, a2, a3, a4);
}
