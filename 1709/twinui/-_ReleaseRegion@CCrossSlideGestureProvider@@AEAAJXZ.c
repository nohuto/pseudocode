/*
 * XREFs of ?_ReleaseRegion@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802BF98C
 * Callers:
 *     ?OnDetach@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802BE4E0 (-OnDetach@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802BFA14 (-_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_ReleaseRegion(CCrossSlideGestureProvider *this)
{
  int v2; // edi
  IDirectManipulationViewport *pManipulationViewport; // rcx
  IDirectManipulationViewport *v4; // rcx

  v2 = 0;
  pManipulationViewport = this->_pManipulationViewport;
  if ( pManipulationViewport && this->_dwViewportEventCookie )
  {
    v2 = ((__int64 (__fastcall *)(IDirectManipulationViewport *))pManipulationViewport->RemoveEventHandler)(pManipulationViewport);
    if ( v2 >= 0 )
      this->_pManipulationViewport->Abandon(this->_pManipulationViewport);
    this->_dwViewportEventCookie = 0;
  }
  v4 = this->_pManipulationViewport;
  this->_pManipulationViewport = 0LL;
  if ( v4 )
    v4->Release(v4);
  return (unsigned int)v2;
}
