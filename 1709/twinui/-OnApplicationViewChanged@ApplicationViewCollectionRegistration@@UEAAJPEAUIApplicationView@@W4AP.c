/*
 * XREFs of ?OnApplicationViewChanged@ApplicationViewCollectionRegistration@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1803F32F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ApplicationViewCollectionRegistration::OnApplicationViewChanged(
        ApplicationViewCollectionRegistration *this,
        IApplicationView *view,
        __int64 change,
        IUnknown *eventArgs)
{
  IApplicationViewChangeListener *pHandler; // rcx

  pHandler = this->_pHandler;
  if ( pHandler )
    pHandler->OnApplicationViewChanged(pHandler, view, (APPLICATION_VIEW_CHANGE)change, eventArgs);
  return 0LL;
}
