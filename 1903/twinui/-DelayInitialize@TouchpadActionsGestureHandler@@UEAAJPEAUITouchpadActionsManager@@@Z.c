/*
 * XREFs of ?DelayInitialize@TouchpadActionsGestureHandler@@UEAAJPEAUITouchpadActionsManager@@@Z @ 0x180049DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadActionsGestureHandler::DelayInitialize(
        TouchpadActionsGestureHandler *this,
        ITouchpadActionsManager *actionsManager)
{
  ICallingProcessInfo *ptr; // rax
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v6; // [rsp+30h] [rbp+8h] BYREF

  ptr = (ICallingProcessInfo *)this->m_actionsManager.ptr_;
  if ( ptr != (ICallingProcessInfo *)actionsManager )
  {
    if ( actionsManager )
    {
      actionsManager->AddRef(actionsManager);
      ptr = (ICallingProcessInfo *)this->m_actionsManager.ptr_;
    }
    v6.ptr_ = ptr;
    this->m_actionsManager.ptr_ = actionsManager;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v6);
  }
  return 0LL;
}
