/*
 * XREFs of ?TriggerAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0IHPEAK@Z @ 0x18045E600
 * Callers:
 *     ?_AddTileToHost@CCollapsibleDeviceList@@IEAAJPEAVElement@DirectUI@@I_N@Z @ 0x18045E8C8 (-_AddTileToHost@CCollapsibleDeviceList@@IEAAJPEAVElement@DirectUI@@I_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x18013B158 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 */

HRESULT __fastcall DirectUI::DuiPVLTrigger::TriggerAdd(
        DirectUI::DuiPVLTrigger *this,
        DirectUI::Element *peToAdd,
        DirectUI::Element *peParent,
        unsigned int uIndex)
{
  HRESULT result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
    return this->m_pde->TriggerAdd(this->m_pde, peToAdd, peParent, uIndex, 1, 0LL);
  return result;
}
