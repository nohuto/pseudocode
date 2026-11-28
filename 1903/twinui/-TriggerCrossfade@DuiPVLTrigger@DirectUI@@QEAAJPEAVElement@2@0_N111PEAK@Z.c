/*
 * XREFs of ?TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z @ 0x1803A6E00
 * Callers:
 *     ?_OnEntryCountChanged@FlowUIBase@@IEAAJXZ @ 0x1803A737C (-_OnEntryCountChanged@FlowUIBase@@IEAAJXZ.c)
 *     ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803B0D1C (-_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x18013B158 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 */

HRESULT __fastcall DirectUI::DuiPVLTrigger::TriggerCrossfade(
        DirectUI::DuiPVLTrigger *this,
        DirectUI::Element *peToFadeOut,
        DirectUI::Element *peToFadeIn,
        bool fLayoutAlreadySet,
        bool fDestroy,
        bool pdwCookie,
        bool peToFadeOut_0,
        unsigned int *a8)
{
  HRESULT result; // eax
  bool v14; // [rsp+30h] [rbp-28h]

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
  {
    v14 = 0;
    return this->m_pde->TriggerCrossfade(this->m_pde, peToFadeOut, peToFadeIn, 0, fDestroy, pdwCookie, v14, a8);
  }
  return result;
}
