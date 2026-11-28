/*
 * XREFs of ?TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@_NPEAK@Z @ 0x18045E6E0
 * Callers:
 *     ?RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x18045E1F4 (-RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z.c)
 *     ?UpdateList@CProjectDeviceList@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x18045E72C (-UpdateList@CProjectDeviceList@@QEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Mic.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x18013B158 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 */

HRESULT __fastcall DirectUI::DuiPVLTrigger::TriggerSearchFilterDelete(
        DirectUI::DuiPVLTrigger *this,
        DirectUI::DynamicArray<DirectUI::Element *,0> *pelToDelete,
        bool a3,
        unsigned int *a4)
{
  HRESULT result; // eax
  __int64 v7; // r8

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
  {
    LOBYTE(v7) = 1;
    return ((__int64 (__fastcall *)(DirectUI::IDuiAnimationTriggers *, DirectUI::DynamicArray<DirectUI::Element *,0> *, __int64))this->m_pde->TriggerDeleteGroup)(
             this->m_pde,
             pelToDelete,
             v7);
  }
  return result;
}
