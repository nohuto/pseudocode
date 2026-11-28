/*
 * XREFs of ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x180287F10
 * Callers:
 *     ?RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z @ 0x180288F98 (-RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z.c)
 *     ?_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z @ 0x180289588 (-_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z.c)
 *     ?OnEvent@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802955E0 (-OnEvent@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?DUI_UiaRaiseAutomationEvent@@YAJPEAVElement@DirectUI@@H@Z @ 0x180415504 (-DUI_UiaRaiseAutomationEvent@@YAJPEAVElement@DirectUI@@H@Z.c)
 * Callees:
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAVInvokeHelper@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x180287F5C (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEA_ea_180287F5C.c)
 */

int __fastcall DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(__int64 a1, __int64 a2)
{
  int result; // eax
  struct DirectUI::InvokeHelper *v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  result = DirectUI::InvokeManager::GetInvokeHelper(&v5);
  if ( result >= 0 )
    return DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(a1, v5, a2);
  return result;
}
