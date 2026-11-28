/*
 * XREFs of ?OnBackNavigated@ComponentUIHostedAppFrame@@AEAAJPEAUIInspectable@@_N@Z @ 0x180332C30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ComponentUIHostedAppFrame::OnBackNavigated(
        ComponentUIHostedAppFrame *this,
        IInspectable *__formal,
        __int64 handled)
{
  Windows::Foundation::IEventHandler<bool> *ptr; // rcx

  ptr = this->m_backNavigationHandler.ptr_;
  if ( ptr )
    ptr->Invoke(ptr, 0LL, handled);
  return 0LL;
}
