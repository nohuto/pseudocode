/*
 * XREFs of IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail____lambda_0ee0a5633030466578d81c96c8a58201__&_ @ 0x1801E0D20
 * Callers:
 *     IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail____lambda_0ee0a5633030466578d81c96c8a58201__&_ @ 0x1801E095C (IterateOverIterable_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801E095C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013AEA4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 */

__int64 __fastcall IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail____lambda_0ee0a5633030466578d81c96c8a58201____(
        Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::ContactEmail *> *pIterator,
        Windows::ApplicationModel::Contacts::Internal::EmailContactActionControl::_InitializeContactForAction::__l14::<lambda_0ee0a5633030466578d81c96c8a58201> *func)
{
  int i; // eax
  Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::ContactEmail *>_vtbl *v5; // rax
  int v6; // ebx
  unsigned __int8 fHasCurrent; // [rsp+30h] [rbp+8h] BYREF
  Windows::ApplicationModel::Contacts::IContactEmail *item; // [rsp+40h] [rbp+18h] BYREF

  for ( i = pIterator->get_HasCurrent(pIterator, &fHasCurrent); ; i = pIterator->MoveNext(pIterator, &fHasCurrent) )
  {
    v6 = i;
    if ( i < 0 || !fHasCurrent )
      break;
    v5 = pIterator->__vftable;
    item = 0LL;
    v6 = v5->get_Current(pIterator, &item);
    if ( v6 >= 0 )
      v6 = func->spContactEmailsForAction.ptr_->Append(func->spContactEmailsForAction.ptr_, item);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&item);
    if ( v6 < 0 )
      break;
  }
  return (unsigned int)v6;
}
