/*
 * XREFs of ?OnEvent@AccountsCommandsLink@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18037BE20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x18026B4BC (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 */

void __fastcall AccountsCommandsLink::OnEvent(AccountsCommandsLink *this, DirectUI::Event *pEvent)
{
  ICommandInvoker *ptr; // rcx
  UID *(__fastcall *lhs)(UID *); // [rsp+38h] [rbp+10h] BYREF

  if ( !pEvent->nStage )
  {
    lhs = (UID *(__fastcall *)(UID *))DirectUI::TouchButton::Click;
    if ( operator==(&lhs, &pEvent->uidType) )
    {
      ptr = this->_spfCommand.ptr_;
      if ( ptr )
      {
        ptr->Invoke(ptr, this->_spOwner.ptr_);
        pEvent->fHandled = 1;
      }
    }
  }
  if ( !pEvent->fHandled )
    DirectUI::TouchButton::OnEvent(this, pEvent);
}
