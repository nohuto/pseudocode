/*
 * XREFs of ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x180077B3C
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800745B0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180076340 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?ParseFromBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180078310 (-ParseFromBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180079010 (-ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x1800BE9A4 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ?ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801E7BB0 (-ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ?ShouldForceEscalationUpload@ScenarioInst@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801ED138 (-ShouldForceEscalationUpload@ScenarioInst@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ParseFromBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801F3740 (-ParseFromBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIter.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x18022C21C (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall JsonImplementType<bool>::GetUnchecked(__int64 a1)
{
  unsigned __int64 v1; // r8
  bool result; // al
  bool v3; // zf

  v1 = (2 * (unsigned __int64)(*(_DWORD *)(a1 + 4) & 0xFFFFFF) + 15) >> 2;
  if ( *(_DWORD *)(a1 + 8) == 1 )
  {
    v3 = *(_BYTE *)(a1 + 4 * v1) == 0;
  }
  else
  {
    result = 0;
    if ( *(_DWORD *)(a1 + 8) != 4 )
      return result;
    v3 = *(_DWORD *)(a1 + 4 * v1) == 0;
  }
  return !v3;
}
