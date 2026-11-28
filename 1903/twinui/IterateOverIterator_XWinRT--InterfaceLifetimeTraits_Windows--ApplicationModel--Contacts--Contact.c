/*
 * XREFs of IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo____lambda_1322b4bfb983f315d52d35d98b81b5ca__&_ @ 0x1801D56B4
 * Callers:
 *     IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo____lambda_1322b4bfb983f315d52d35d98b81b5ca__&_ @ 0x1801D5640 (IterateOverIterable_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Contacts--Contact.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_1322b4bfb983f315d52d35d98b81b5ca_::operator() @ 0x1801D6690 (_lambda_1322b4bfb983f315d52d35d98b81b5ca_--operator().c)
 */

__int64 __fastcall IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo____lambda_1322b4bfb983f315d52d35d98b81b5ca____(
        Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::ContactJobInfo *> *pIterator,
        Windows::ApplicationModel::Contacts::IContactJobInfo *func)
{
  int i; // eax
  Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::ContactJobInfo *>_vtbl *v5; // rax
  int v6; // ebx
  unsigned __int8 fHasCurrent; // [rsp+50h] [rbp+18h] BYREF
  Windows::ApplicationModel::Contacts::IContactJobInfo *item; // [rsp+58h] [rbp+20h] BYREF

  for ( i = pIterator->get_HasCurrent(pIterator, &fHasCurrent); ; i = pIterator->MoveNext(pIterator, &fHasCurrent) )
  {
    v6 = i;
    if ( i < 0 || !fHasCurrent )
      break;
    v5 = pIterator->__vftable;
    item = 0LL;
    v6 = v5->get_Current(pIterator, &item);
    if ( v6 >= 0 )
      v6 = lambda_1322b4bfb983f315d52d35d98b81b5ca_::operator()(func, (bool *)item);
    if ( item )
    {
      item->Release(item);
      item = 0LL;
    }
    if ( v6 < 0 )
      break;
  }
  return (unsigned int)v6;
}
