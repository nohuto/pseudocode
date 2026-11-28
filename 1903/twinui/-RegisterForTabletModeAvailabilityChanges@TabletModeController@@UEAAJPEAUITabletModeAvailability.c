/*
 * XREFs of ?RegisterForTabletModeAvailabilityChanges@TabletModeController@@UEAAJPEAUITabletModeAvailabilityChangeListener@@PEAK@Z @ 0x18000DFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x1800871D0 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 */

__int64 __fastcall TabletModeController::RegisterForTabletModeAvailabilityChanges(
        TabletModeController *this,
        ITabletModeAvailabilityChangeListener *listener,
        unsigned int *cookie)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *cookie = 0;
  v3 = CGITRegistrationList::Register(
         (CGITRegistrationList *)&this->m_TelemetryStateHelper._csmCurrentState,
         listener,
         cookie);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x199u,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      v3);
  return v4;
}
