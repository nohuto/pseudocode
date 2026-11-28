/*
 * XREFs of IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo_____ptr64__lambda_e4b32d296c9e45f6a24c2924762292b7__&___ptr64_ @ 0x180216698
 * Callers:
 *     IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo_____ptr64__lambda_e4b32d296c9e45f6a24c2924762292b7__&___ptr64_ @ 0x18021661C (IterateOverIterable_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Contacts--Contact.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     _lambda_e4b32d296c9e45f6a24c2924762292b7_::operator() @ 0x1802175B0 (_lambda_e4b32d296c9e45f6a24c2924762292b7_--operator().c)
 */

__int64 __fastcall IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo_____ptr64__lambda_e4b32d296c9e45f6a24c2924762292b7______ptr64_(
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
      v6 = lambda_e4b32d296c9e45f6a24c2924762292b7_::operator()(func, (bool *)item);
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
