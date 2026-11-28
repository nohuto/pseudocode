/*
 * XREFs of ?TriggerSearchFilterAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PEAVElement@2@PEAV?$DynamicArray@I$0A@@2@HPEAK@Z @ 0x1804B9C6C
 * Callers:
 *     ?NotifyEnumerationComplete@CCollapsibleDeviceList@@QEAAXXZ @ 0x1804B9760 (-NotifyEnumerationComplete@CCollapsibleDeviceList@@QEAAXXZ.c)
 *     ?UpdateList@CProjectDeviceList@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x1804B9D24 (-UpdateList@CProjectDeviceList@@QEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Mic.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x180183F3C (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 */

HRESULT __fastcall DirectUI::DuiPVLTrigger::TriggerSearchFilterAdd(
        DirectUI::DuiPVLTrigger *this,
        DirectUI::DynamicArray<DirectUI::Element *,0> *pelToAdd,
        DirectUI::Element *peParent,
        DirectUI::DynamicArray<unsigned int,0> *pdaIndices)
{
  HRESULT result; // eax
  bool v9; // [rsp+28h] [rbp-20h]

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
  {
    v9 = 1;
    return this->m_pde->TriggerAddGroup(this->m_pde, pelToAdd, peParent, pdaIndices, 1, v9, 0LL);
  }
  return result;
}
