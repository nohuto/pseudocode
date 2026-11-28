/*
 * XREFs of ?Animate@CEntranceAnimationScheduler@@QEAAJXZ @ 0x18037CABC
 * Callers:
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x18037E3A0 (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x180382110 (-_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRAN.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x18013B158 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 */

__int64 __fastcall CEntranceAnimationScheduler::Animate(CEntranceAnimationScheduler *this)
{
  __int64 v1; // rbx
  DirectUI::DynamicArray<DirectUI::Element *,0> *p_elEntranceElements; // r14
  int v4; // edi
  __int64 v5; // rbp
  $57CBB0DB18F915C40B7F3365460FD8B5 *pData; // rcx

  v1 = 0LL;
  if ( this->_fInitialized )
  {
    p_elEntranceElements = &this->_elEntranceElements;
    v4 = 0;
    v5 = *(_DWORD *)&this->_elEntranceElements.DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0xFFFFFFF;
    if ( (*(_DWORD *)&this->_elEntranceElements.DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0xFFFFFFF) != 0 )
    {
      v4 = DirectUI::DuiPVLTrigger::EnsureObject(&this->_trigger);
      if ( v4 >= 0 )
        v4 = this->_trigger.m_pde->TriggerEntrance(
               this->_trigger.m_pde,
               p_elEntranceElements,
               &this->_rgEntrancePoints,
               0LL);
      if ( v4 < 0 && (_DWORD)v5 )
      {
        do
        {
          if ( (*(_DWORD *)&p_elEntranceElements->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0x10000000) != 0 )
            pData = ($57CBB0DB18F915C40B7F3365460FD8B5 *)p_elEntranceElements->_Heap._pData;
          else
            pData = &p_elEntranceElements->8;
          DirectUI::Element::SetVisible(pData->_Inplace[v1++], 1);
          --v5;
        }
        while ( v5 );
      }
      *(_DWORD *)&p_elEntranceElements->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> &= 0xF0000000;
      *(_DWORD *)&this->_rgEntrancePoints.DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0> &= 0xF0000000;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
